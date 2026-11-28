/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x180443BE4
 * Callers:
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180443EA0 (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x1800C7A70 (--0CPlaybackManager@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EE264 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,CPlaybackManager>(__int64 *a1)
{
  CPlaybackManager *v2; // rax
  volatile int *v3; // rdx
  int v4; // edi
  CPlaybackManager *v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v9[2]; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = (CPlaybackManager *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v5 = CPlaybackManager::CPlaybackManager(v2);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v8, (__int64)v5);
    v6 = v8;
    v9[0] = CLSID_ImmersivePlaybackManager;
    v9[1] = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(v8 + 32),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
           1LL);
    if ( v4 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      *a1 = v6;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease(&v8, v3);
  return (unsigned int)v4;
}
