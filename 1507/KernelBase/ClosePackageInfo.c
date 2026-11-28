/*
 * XREFs of ClosePackageInfo @ 0x18003D1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003C50C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)packageInfoReference);
  AutoPtrRtlHeapDeallocate<unsigned short>(packageInfoReference);
  return 0;
}
