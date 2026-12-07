/*
 * XREFs of MiDeletePartitionSlabState
 * Callers:
 *     MiDeletePartitionResources
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeletePendingSlabIdentities
 *     MiEnumerateSlabAllocatorsEx
 */

__int64 __fastcall MiDeletePartitionSlabState(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax
  unsigned int v6; // edi
  __int64 i; // rbx

  MiDeletePendingSlabIdentities(a1, 1, a3, a4);
  MiEnumerateSlabAllocatorsEx(a1, (__int64)MiDeleteSlabAllocator, 0LL, 0xFFFFFFFF, 9u);
  result = *(unsigned int *)(a1 + 22064);
  if ( (_DWORD)result )
  {
    result = (unsigned __int16)KeNumberNodes;
    v6 = 0;
    for ( i = *(_QWORD *)(a1 + 16); v6 < (unsigned __int16)KeNumberNodes; ++v6 )
    {
      ExFreePoolWithTag(*(PVOID *)(i + 56112), 0);
      result = (unsigned __int16)KeNumberNodes;
      i += 56320LL;
    }
  }
  return result;
}
