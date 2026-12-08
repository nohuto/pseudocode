/*
 * XREFs of ?Scale@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow_WASDK2@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow_WASDK2<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::Scale(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  signed int v3; // eax
  __int64 v4; // rbx
  signed int v5; // eax
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v9 = 0LL;
    v3 = (**v2)(
           v2,
           &winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDK2>,
           &v9);
    v4 = v9;
    v6 = v9;
  }
  else
  {
    v3 = 0;
    v6 = 0LL;
    v4 = 0LL;
  }
  v7 = 0;
  v8 = 0LL;
  winrt::check_hresult((signed int *)&v9, v3, &v7);
  v7 = 0;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  winrt::check_hresult((signed int *)&v9, v5, &v7);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}
