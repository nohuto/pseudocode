/*
 * XREFs of ?UnpinInternetExplorerFromStart@@YAJXZ @ 0x1805953D4
 * Callers:
 *     ?_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x1803D0E20 (-_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ??$CommitToStateStore@V_lambda_26db0e05359fb549b612ab03c065bbee_@@@@YAJPEAUIAppItemsState@@PEAUIAppResolverProxy@@AEBV_lambda_26db0e05359fb549b612ab03c065bbee_@@IIPEAHPEAI@Z @ 0x180595170 (--$CommitToStateStore@V_lambda_26db0e05359fb549b612ab03c065bbee_@@@@YAJPEAUIAppItemsState@@PEAUI.c)
 */

__int64 UnpinInternetExplorerFromStart(void)
{
  __int64 v0; // rdx
  int v1; // ebx
  __int64 v2; // r8
  LPITEMIDLIST v3; // rcx
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(&CLSID_AppItemsState, 0LL, 3u, &GUID_65088add_98dd_14c7_ca72_41d30620c9b1, &ppv);
  if ( v1 >= 0 )
  {
    v1 = CommitToStateStore<_lambda_26db0e05359fb549b612ab03c065bbee_>((__int64)ppv, v0, v2);
    if ( v1 >= 0 )
    {
      ppidl = 0LL;
      v1 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl);
      if ( v1 >= 0 )
        SHChangeNotify(4096, 0x3000u, ppidl, 0LL);
      v3 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v3);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v1;
}
