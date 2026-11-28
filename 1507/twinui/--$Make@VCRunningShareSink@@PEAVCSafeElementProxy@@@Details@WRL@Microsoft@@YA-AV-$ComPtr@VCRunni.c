/*
 * XREFs of ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x180485FAC
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18048945C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x180486394 (--0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z.c)
 */

CRunningShareSink **__fastcall Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
        CRunningShareSink **a1,
        struct CSafeElementProxy **a2)
{
  CRunningShareSink *v4; // rax
  CRunningShareSink *v5; // rbp

  *a1 = 0LL;
  v4 = (CRunningShareSink *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CRunningShareSink::CRunningShareSink(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CRunningShareSink *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
