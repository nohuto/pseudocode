/*
 * XREFs of KeQueryNodeActiveProcessorCount
 * Callers:
 *     ?ExpLookasideMgrStart@@YAJPEAU_EXP_LOOKASIDE_MGR@@@Z
 *     ExpGetNodeSubQueueConcurrencyCount
 * Callees:
 *     <none>
 */

ULONG KeQueryNodeActiveProcessorCount(USHORT NodeNumber)
{
  __int64 v1; // r9
  ULONG v2; // r10d
  __int64 v3; // r8
  __int64 v5; // rdx

  if ( NodeNumber >= (unsigned __int16)KeNumberNodes )
  {
    return 0;
  }
  v1 = KeNodeBlock[NodeNumber];
  if ( !v1 )
  {
    return 0;
  }
  v2 = 0;
  v3 = 0LL;
  while ( (unsigned int)v3 < *(_DWORD *)(v1 + 48) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v1 + 32) + 8 * v3);
    v3 = (unsigned int)(v3 + 1);
    v2 += (unsigned __int16)__popcnt(*(_QWORD *)(v5 + 128));
  }
  return v2;
}
