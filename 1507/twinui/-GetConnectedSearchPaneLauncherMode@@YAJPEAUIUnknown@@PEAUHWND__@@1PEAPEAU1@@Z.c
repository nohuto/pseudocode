/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180540888
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805405C8 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1805405C8.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1805407A8 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(struct IUnknown *a1, HWND a2, HWND a3, struct IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  _DWORD *v9; // rax
  CEdgeUiInput *v10; // rbx
  volatile int *v11; // rdx
  _DWORD *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF
  CEdgeUiInput *v15; // [rsp+60h] [rbp+30h] BYREF
  int v16; // [rsp+78h] [rbp+48h] BYREF

  v15 = (CEdgeUiInput *)a1;
  v14 = 0LL;
  *a4 = 0LL;
  v7 = DetermineHostMode(0LL, (volatile int *)a2, (enum EC_HOST_UI_MODE *)&v16);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    LODWORD(v15) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           (__int64 *)&v13,
           &v16,
           (int *)&v15,
           &v14);
    if ( v7 >= 0 )
    {
      v13[33] = 1;
      v8 = (__int64)v13;
      *(_QWORD *)(v8 + 144) = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 120) |= 0x20u;
      v9 = v13;
      v13[34] = 1;
      *((_QWORD *)v9 + 19) = a3;
      v13[32] = 1;
      v13[41] = 16;
      if ( v13 )
        v10 = (CEdgeUiInput *)(v13 + 8);
      else
        v10 = 0LL;
      v15 = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v15);
      v15 = 0LL;
      *a4 = (struct IUnknown *)v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15, v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)v7;
}
