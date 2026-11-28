/*
 * XREFs of ??$MakeAndInitialize@VSttExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManagerFactory@@@Z @ 0x180071020
 * Callers:
 *     ??$CreateClassFactory@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180070F50 (--$CreateClassFactory@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 * Callees:
 *     ??0SttExperienceManagerFactory@@QEAA@XZ @ 0x1800710AC (--0SttExperienceManagerFactory@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManagerFactory,SttExperienceManagerFactory,>(
        SttExperienceManagerFactory **a1)
{
  SttExperienceManagerFactory *v2; // rax
  SttExperienceManagerFactory *v4; // rax
  SttExperienceManagerFactory *v5; // rbx
  SttExperienceManagerFactory *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SttExperienceManagerFactory *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = SttExperienceManagerFactory::SttExperienceManagerFactory(v2);
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(SttExperienceManagerFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(SttExperienceManagerFactory *))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
