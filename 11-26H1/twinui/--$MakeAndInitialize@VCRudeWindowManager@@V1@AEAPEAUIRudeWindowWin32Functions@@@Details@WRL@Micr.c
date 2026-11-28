/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180034B74
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5B68 (-RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180034C7C (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18008D560.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A5C44 (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        CRudeWindowManager **a1,
        __int64 *a2)
{
  unsigned int v4; // ebx
  CRudeWindowManager *v5; // rax
  CRudeWindowManager *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rcx
  volatile int *v9; // rdx
  int v10; // esi
  CRudeWindowManager *v12; // [rsp+40h] [rbp+8h] BYREF
  CRudeWindowManager *v13; // [rsp+50h] [rbp+18h] BYREF
  CRudeWindowManager *v14; // [rsp+58h] [rbp+20h]

  v4 = 0;
  *a1 = 0LL;
  v5 = (CRudeWindowManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v5;
  v13 = v5;
  if ( !v5 )
  {
    v4 = -2147024882;
LABEL_15:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
    return v4;
  }
  v14 = v5;
  v6 = CRudeWindowManager::CRudeWindowManager(v5);
  v13 = v6;
  v12 = 0LL;
  v7 = *a2;
  if ( *((_QWORD *)v6 + 30) != v7 )
  {
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = *((_QWORD *)v6 + 30);
    *((_QWORD *)v6 + 30) = v7;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v10 = CImmersiveShellComponent::RegisterServiceInformation(
          (CRudeWindowManager *)((char *)v6 + 40),
          &IID_IRudeWindowManager);
  if ( v10 >= 0 )
  {
    if ( v6 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CRudeWindowManager *)((char *)v6 + 148), v9);
    *a1 = v6;
    Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&v13);
    goto LABEL_15;
  }
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::Release(v6);
  return (unsigned int)v10;
}
