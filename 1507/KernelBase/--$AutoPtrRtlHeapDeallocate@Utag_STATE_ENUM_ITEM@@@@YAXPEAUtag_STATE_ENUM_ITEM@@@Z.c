/*
 * XREFs of ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800B5728
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B1A78 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B22E0 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ??1?$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ @ 0x1800B5754 (--1-$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800B5A3C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800B5F8C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
