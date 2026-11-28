/*
 * XREFs of ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180023FA0
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800218B8 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180023598 (-InternalRelease@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1800235E0 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREF_ea_1800235E0.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180024118 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180024948 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x180024A34 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180036810 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(CExecuteItem *a1, int a2, int a3, ...)
{
  int v4; // esi
  volatile int *v5; // rdx
  int (*v6)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rdi
  char *v7; // rdi
  struct IUnknown *v9; // [rsp+30h] [rbp-20h] BYREF
  CWRLObjectWithGITSite *v10[3]; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+88h] [rbp+38h] BYREF
  int v12; // [rsp+90h] [rbp+40h] BYREF
  __int64 v13; // [rsp+98h] [rbp+48h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  HWND v15; // [rsp+A0h] [rbp+50h] BYREF
  va_list va1; // [rsp+A0h] [rbp+50h]
  va_list va2; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, HWND);
  v12 = a3;
  v11 = a2;
  v10[1] = (CWRLObjectWithGITSite *)-2LL;
  v10[0] = 0LL;
  LODWORD(v9) = 1;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         v10,
         &v9,
         &v11);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
           (CSourceViewSizePreference **)&v9,
           &v12,
           (__int64 *)va,
           (__int64 *)va1,
           (struct IUnknown **)va2);
    if ( v4 >= 0 )
    {
      v6 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*(_QWORD *)v10[0] + 24LL);
      if ( v6 == CWRLObjectWithGITSite::SetSite )
        CWRLObjectWithGITSite::SetSite(v10[0], v9);
      else
        ((void (__fastcall *)(CWRLObjectWithGITSite *, struct IUnknown *))v6)(v10[0], v9);
      if ( v10[0] )
        v7 = (char *)v10[0] + 32;
      else
        v7 = 0LL;
      SafeRelease<IUnknown>((char *)a1 + 176);
      if ( v7 )
        (**(void (__fastcall ***)(char *, GUID *, __int64))v7)(
          v7,
          &GUID_00000000_0000_0000_c000_000000000046,
          (__int64)a1 + 176);
      CExecuteItem::SetInvokePointFromHWND(a1, v15);
    }
    Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease((CSourceViewSizePreference **)&v9, v5);
  }
  Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(v10);
  return (unsigned int)v4;
}
