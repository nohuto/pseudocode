/*
 * XREFs of ??1?$CHeapPtr@U_TOKEN_USER@@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180503460
 * Callers:
 *     ?getSidStringFromToken@?A0x539c20e3@@YAPEAGPEAX@Z @ 0x1805036C4 (-getSidStringFromToken@-A0x539c20e3@@YAPEAGPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>::~CHeapPtr<_TOKEN_USER,ATL::CCRTAllocator>(void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
