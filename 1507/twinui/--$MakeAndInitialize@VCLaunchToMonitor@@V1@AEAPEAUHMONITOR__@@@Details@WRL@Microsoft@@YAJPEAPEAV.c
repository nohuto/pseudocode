/*
 * XREFs of ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x18004F24C
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@@012@AEAPEAUHMONITOR__@@@Z @ 0x180012924 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV-$ComP.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180051B44 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180036810 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x18004F31C (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CLaunchToMonitor@@QEAA@XZ @ 0x18004F4C0 (--0CLaunchToMonitor@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
        CLaunchToMonitor **a1,
        __int64 *a2)
{
  unsigned int v4; // edi
  CLaunchToMonitor *v5; // rax
  CLaunchToMonitor *v6; // rsi
  __int64 v7; // r15
  RTL_SRWLOCK *v8; // rbx
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, struct IUnknown *); // rbp
  CLaunchToMonitor *v11; // [rsp+70h] [rbp+18h] BYREF
  CLaunchToMonitor *v12; // [rsp+78h] [rbp+20h]

  v4 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = (CLaunchToMonitor *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v5;
  if ( v5 )
  {
    v6 = CLaunchToMonitor::CLaunchToMonitor(v5);
    v11 = v6;
    v7 = *a2;
    v8 = (RTL_SRWLOCK *)((char *)v6 + 16);
    v9 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IUnknown *))(*((_QWORD *)v6 + 2) + 24LL);
    if ( v9 == CWRLObjectWithGITSite::SetSite )
      CWRLObjectWithGITSite::SetSite(v8, 0LL);
    else
      v9(v8, 0LL);
    *((_QWORD *)v6 + 7) = v7;
    (*(void (__fastcall **)(CLaunchToMonitor *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v6;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&v11);
  return v4;
}
