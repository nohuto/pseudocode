/*
 * XREFs of ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x180237DBC
 * Callers:
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180024948 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x180024A34 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExecuteItemFromImmersiveApp::SetSiteForImmersive(__int64 a1)
{
  volatile int *v2; // rdx
  int v3; // ebp
  volatile int *v4; // rdx
  char *v5; // rdi
  _DWORD v7[10]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  CWRLObjectWithGITSite *v9; // [rsp+60h] [rbp+18h] BYREF

  v7[0] = 0;
  v9 = 0LL;
  v8 = 1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         (__int64)&v9,
         (__int64)&v8,
         (__int64)v7);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(CWRLObjectWithGITSite *, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 0LL);
    if ( v9 )
      v5 = (char *)v9 + 32;
    else
      v5 = 0LL;
    SafeRelease<IUnknown>((CDuiRefThread **)(a1 + 176), v4);
    if ( v5 )
      (**(void (__fastcall ***)(char *, GUID *, __int64))v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, a1 + 176);
  }
  Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v9, v2);
  return (unsigned int)v3;
}
