/*
 * XREFs of ExInitializePagedLookasideList
 * Callers:
 *     FsRtlInitializeFileLocks
 *     FsRtlInitializeLargeMcbs
 *     FsRtlInitializeTunnels
 *     FsRtlInitSystem
 *     Phase1InitializationDiscard
 *     WmipInitializeAllocs
 * Callees:
 *     ExInitializePagedLookasideListInternal
 */

void __stdcall ExInitializePagedLookasideList(
        PPAGED_LOOKASIDE_LIST Lookaside,
        PALLOCATE_FUNCTION Allocate,
        PFREE_FUNCTION Free,
        ULONG Flags,
        SIZE_T Size,
        ULONG Tag,
        USHORT Depth)
{
  ExInitializePagedLookasideListInternal(
    (unsigned __int64)Lookaside,
    (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))Allocate,
    (void (__stdcall *)(PVOID))Free,
    Flags,
    Size,
    Tag,
    Depth,
    0);
}
