/*
 * XREFs of ?SetWorkAreas@?$consume_WindowsUdk_UI_Shell_Desktop_IDesktopControllerExtension@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@3@@Z @ 0x1804D6694
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1801FB64C (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Desktop_IDesktopControllerExtension<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension>::SetWorkAreas(
        __int64 *a1,
        __int64 a2)
{
  bool v2; // zf
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a2 + 8) == 0;
  v3 = *a1;
  v7 = 0;
  v8 = 0LL;
  if ( v2 )
    v4 = 8LL;
  else
    v4 = *(_QWORD *)a2;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 48LL))(v3, *(unsigned int *)(a2 + 8), v4);
  return winrt::check_hresult(&v9, v5, (__int64)&v7);
}
