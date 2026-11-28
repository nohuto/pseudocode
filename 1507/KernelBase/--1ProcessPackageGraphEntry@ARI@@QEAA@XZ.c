/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003C50C
 * Callers:
 *     ClosePackageInfo @ 0x18003D1B0 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18003E2A0 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18003C4E0 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(ARI::ProcessPackageGraphEntry *this)
{
  ARI::ProcessPackageGraphEntry::Free(this);
  AutoPtrRtlHeapDeallocate<unsigned short>(*((_QWORD *)this + 11));
  AutoPtrRtlHeapDeallocate<unsigned short>(*((_QWORD *)this + 9));
}
