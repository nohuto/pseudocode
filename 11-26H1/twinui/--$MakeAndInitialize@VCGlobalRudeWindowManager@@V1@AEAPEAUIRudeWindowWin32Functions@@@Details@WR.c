/*
 * XREFs of ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800A2654
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A2578 (-GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x180085F8C (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A26FC (-InternalRelease@-$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ @ 0x1800AD0C8 (--0CGlobalRudeWindowManager@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
        CGlobalRudeWindowManager **a1,
        struct IRudeWindowWin32Functions **a2)
{
  CGlobalRudeWindowManager *v4; // rax
  CGlobalRudeWindowManager *v6; // rbx
  volatile int *v7; // rdx
  int v8; // edi
  CGlobalRudeWindowManager *v9; // [rsp+40h] [rbp+8h] BYREF
  CGlobalRudeWindowManager *v10; // [rsp+50h] [rbp+18h] BYREF
  CGlobalRudeWindowManager *v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (CGlobalRudeWindowManager *)operator new(0x338uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v10 = v4;
  if ( !v4 )
    return 2147942414LL;
  v11 = v4;
  v6 = CGlobalRudeWindowManager::CGlobalRudeWindowManager(v4);
  v10 = v6;
  v9 = 0LL;
  v8 = CGlobalRudeWindowManager::RuntimeClassInitialize(v6, *a2);
  if ( v8 >= 0 )
  {
    if ( v6 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CGlobalRudeWindowManager *)((char *)v6 + 132), v7);
    *a1 = v6;
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&v10);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return (unsigned int)v8;
}
