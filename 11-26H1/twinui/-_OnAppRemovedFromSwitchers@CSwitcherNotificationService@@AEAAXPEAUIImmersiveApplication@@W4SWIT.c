/*
 * XREFs of ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18016BA80
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018EA0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSwitcherNotificationService::_OnAppRemovedFromSwitchers(__int64 a1, __int64 a2, unsigned int a3)
{
  const GUID *v6; // rbx
  __int64 v7; // rdi
  __int64 result; // rax
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  if ( dword_1804E0E30 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804E0E30);
    if ( dword_1804E0E30 == -1 )
    {
      stru_1804DEE68 = IID_IProjectionManager;
      xmmword_1804DEE78 = (__int128)IID_IAppViewManager;
      Init_thread_footer(&dword_1804E0E30);
    }
  }
  v6 = &stru_1804DEE68;
  v7 = 2LL;
  do
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), v6, &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, a3);
    result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    ++v6;
    --v7;
  }
  while ( v7 );
  return result;
}
