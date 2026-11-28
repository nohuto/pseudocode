/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18026E7E8
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18026E88C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x180006D9C (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x180024A34 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        CWRLObjectWithGITSite **a1,
        int *a2)
{
  unsigned int v2; // esi
  CLauncherUIMode *v5; // rax
  volatile int *v6; // rdx
  CLauncherUIMode *v7; // rax
  int v8; // eax
  CWRLObjectWithGITSite *v9; // rbx
  CWRLObjectWithGITSite *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = (CLauncherUIMode *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v7 = CLauncherUIMode::CLauncherUIMode(v5);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v11, (__int64)v7);
    v8 = *a2;
    v9 = v11;
    *((_DWORD *)v11 + 31) = v8;
    *((_DWORD *)v9 + 30) = 0;
    (*(void (__fastcall **)(CWRLObjectWithGITSite *))(*(_QWORD *)v9 + 8LL))(v9);
    *a1 = v9;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v11, v6);
  return v2;
}
