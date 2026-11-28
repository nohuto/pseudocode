/*
 * XREFs of ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180590920
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180590A20 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x180590B30 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DetermineHostMode(IUnknown *punk, HWND a2, enum EC_HOST_UI_MODE *a3)
{
  void *v6; // rbx
  int (__fastcall *v7)(void *, GUID *, __int64 *); // rdi
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)a3 = 2;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_URLExecutionContext,
         &GUID_00000000_0000_0000_c000_000000000046,
         ppvOut) < 0 )
  {
    v8 = 0;
  }
  else
  {
    v6 = ppvOut[0];
    v10 = 0LL;
    v7 = **(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut[0];
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v10);
    if ( v7(v6, &GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940, &v10) < 0
      || (v8 = (*(__int64 (__fastcall **)(__int64, HWND, enum EC_HOST_UI_MODE *))(*(_QWORD *)v10 + 24LL))(v10, a2, a3),
          v8 < 0) )
    {
      *(_DWORD *)a3 = 2;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)v8;
}
