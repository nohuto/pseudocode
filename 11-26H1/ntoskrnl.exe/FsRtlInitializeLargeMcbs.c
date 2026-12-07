/*
 * XREFs of FsRtlInitializeLargeMcbs
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideList
 */

char FsRtlInitializeLargeMcbs()
{
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&FsRtlFirstPagedMappingLookasideList,
    0LL,
    0LL,
    0,
    0x78uLL,
    'miSF',
    4u);
  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&FsRtlFirstNonPagedMappingLookasideList,
    0LL,
    0LL,
    512,
    120,
    1835619142,
    4,
    0);
  return ExInitializeNPagedLookasideListInternal(
           (unsigned __int64)&FsRtlFastMutexLookasideList,
           0LL,
           0LL,
           512,
           56,
           1835422534,
           32,
           0);
}
