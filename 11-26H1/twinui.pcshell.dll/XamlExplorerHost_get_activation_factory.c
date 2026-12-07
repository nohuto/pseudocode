/*
 * XREFs of ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??$equal@V?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@std@@V12@U?$equal_to@X@2@@std@@YA_NV?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@0@000U?$equal_to@X@0@@Z
 *     ??$make_factory@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??0?$implements@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@UIXamlExplorerHostChildWindowFactory@34567@UIXamlExplorerHostChildWindowFactory2@34567@@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow_WASDK@@YAPEAXXZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow@@YAPEAXXZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow_WASDK@@YAPEAXXZ
 */

char *XamlExplorerHost_get_activation_factory()
{
  __int64 v0; // rax
  __int64 v1; // r10
  __int64 v2; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  _WORD *v6; // rdx
  __int64 v7; // r11
  _OWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _WORD *v12; // rdx
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // rcx
  _WORD *v16; // rdx
  __int64 v17; // r11
  __int64 v18; // rax
  __int64 v19; // rcx
  _WORD *v20; // rdx
  __int64 v21; // r11
  __int64 v22; // [rsp+20h] [rbp-18h]
  __int64 v23; // [rsp+20h] [rbp-18h]
  __int64 v24; // [rsp+20h] [rbp-18h]
  __int64 v25; // [rsp+20h] [rbp-18h]
  __int64 v26; // [rsp+20h] [rbp-18h]
  __int64 v27; // [rsp+40h] [rbp+8h] BYREF

  v0 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Internal.Shell.XamlExplorerHost.XamlApplication");
  LOBYTE(v22) = 0;
  if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::equal_to<void>>(
         *(_QWORD *)v1 + 2LL * *(_QWORD *)(v1 + 8),
         *(_WORD **)v1,
         v2 + 2 * v0,
         v2,
         v22) )
  {
    winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>(&v27);
    return (char *)v27;
  }
  else
  {
    v4 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostChildWindow");
    LOBYTE(v23) = 0;
    if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::equal_to<void>>(
           v7,
           v6,
           v5 + 2 * v4,
           v5,
           v23) )
    {
      v8 = operator new(40LL);
      *v8 = 0LL;
      v8[1] = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindowFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindowFactory2>::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindowFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindowFactory2>(v8);
      *v9 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow>::`vftable';
      return (char *)(v9 + 2);
    }
    else
    {
      v10 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostChildWindow_WASDK");
      LOBYTE(v24) = 0;
      if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::equal_to<void>>(
             v13,
             v12,
             v11 + 2 * v10,
             v11,
             v24) )
      {
        return (char *)winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow_WASDK();
      }
      else
      {
        v14 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostWindow");
        LOBYTE(v25) = 0;
        if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::equal_to<void>>(
               v17,
               v16,
               v15 + 2 * v14,
               v15,
               v25) )
        {
          return winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow();
        }
        else
        {
          v18 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostWindow_WASDK");
          LOBYTE(v26) = 0;
          if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::equal_to<void>>(
                 v21,
                 v20,
                 v19 + 2 * v18,
                 v19,
                 v26) )
          {
            return winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow_WASDK();
          }
          else
          {
            return 0LL;
          }
        }
      }
    }
  }
}
