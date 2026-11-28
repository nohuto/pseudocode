/*
 * XREFs of ?IsImmersiveAppsLauncher@@YAHPEAUIUnknown@@@Z @ 0x18012AD10
 * Callers:
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800F40F4 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsImmersiveAppsLauncher(IUnknown *punk)
{
  BOOL v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  if ( punk )
  {
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
    v1 = IUnknown_QueryService(punk, &IID_ICommDlgBrowser, &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa, &ppvOut) >= 0;
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
  return v1;
}
