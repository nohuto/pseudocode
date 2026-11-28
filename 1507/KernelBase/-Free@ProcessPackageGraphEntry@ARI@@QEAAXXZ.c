/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18003C4E0
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18003BFE8 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003C50C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI::ProcessPackageGraphEntry *this)
{
  if ( *(_BYTE *)this )
    AutoPtrRtlHeapDeallocate<unsigned short>(*((_QWORD *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
}
