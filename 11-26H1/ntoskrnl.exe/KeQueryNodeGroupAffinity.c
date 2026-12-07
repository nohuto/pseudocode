/*
 * XREFs of KeQueryNodeGroupAffinity
 * Callers:
 *     ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     KeBuildLogicalProcessorSystemInformation
 *     KeQueryLogicalProcessorRelationship
 *     KeQueryNodeActiveAffinity
 *     KeSelectNodeForAffinity
 *     KeSetAffinityProcess
 *     MiGetClosestNodeWithProcessors
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryNodeGroupAffinity(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r10

  if ( !_bittest64((const signed __int64 *)(a1 + 16), a2) )
  {
    return 0LL;
  }
  v3 = 0LL;
  v4 = 0LL;
  while ( (unsigned int)v4 < *(_DWORD *)(a1 + 48) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v4);
    v4 = (unsigned int)(v4 + 1);
    if ( *(_WORD *)(v5 + 136) == a2 )
    {
      v3 |= *(_QWORD *)(v5 + 128);
    }
  }
  return v3;
}
