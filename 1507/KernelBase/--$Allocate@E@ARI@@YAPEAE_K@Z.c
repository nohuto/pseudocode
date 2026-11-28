/*
 * XREFs of ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18003D154
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18003BDC0 (OpenPackageInfoByFullNameForUser.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18003BF38 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003EBE0 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<unsigned char>(SIZE_T a1)
{
  if ( is_mul_ok(a1, 1uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)1uLL) >> 64, a1);
  else
    return 0LL;
}
