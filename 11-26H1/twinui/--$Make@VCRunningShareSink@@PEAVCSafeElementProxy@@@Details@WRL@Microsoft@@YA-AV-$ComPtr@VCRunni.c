/*
 * XREFs of ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x180305294
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180308FB8 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x180305548 (--0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CRunningShareSink **__fastcall Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
        CRunningShareSink **a1,
        struct CSafeElementProxy **a2)
{
  void *v4; // rax
  CRunningShareSink *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    v5 = CRunningShareSink::CRunningShareSink((CRunningShareSink *)v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CRunningShareSink *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return a1;
}
