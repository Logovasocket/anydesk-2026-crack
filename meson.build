project('anydesk_2026', 'c', version : '9.8.6', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('anydesk_2026', 'bin/main.c', 'src/options.c', 'src/input.c', dependencies : deps, install : true)
