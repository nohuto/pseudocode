/*
 * XREFs of ?ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180288D10
 * Callers:
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028B164 (-_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x18011111C (-_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z.c)
 *     ?_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ @ 0x18028A8E8 (-_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ.c)
 *     ?_ResetMonitor@CImmersiveLauncher@@AEAAJXZ @ 0x18028AC38 (-_ResetMonitor@CImmersiveLauncher@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::ConnectToMonitor(CImmersiveLauncher *this, IUnknown *a2)
{
  int v4; // esi
  IUnknown *v5; // rbx
  IUnknown *v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !(unsigned int)SHIsSameObject(*((CMultitaskingViewElementBase **)this + 20), (CMultitaskingViewElementBase *)a2) )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 20);
    v7 = v5;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    CImmersiveLauncher::_ResetMonitor((CImmersiveLauncher *)((char *)this - 16));
    v4 = CImmersiveLauncher::_ConnectToMonitor((CImmersiveLauncher *)((char *)this - 16), a2, 1);
    if ( v4 < 0 )
    {
      CImmersiveLauncher::_ResetMonitor((CImmersiveLauncher *)((char *)this - 16));
      v4 = CImmersiveLauncher::_ConnectToMonitor((CImmersiveLauncher *)((char *)this - 16), v5, 1);
    }
    else if ( *((_BYTE *)this + 216) )
    {
      CImmersiveLauncher::_PublishLauncherVisibilityState((CImmersiveLauncher *)((char *)this - 16));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v4;
}
