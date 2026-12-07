/*
 * XREFs of MiInitializeUsedPtesCount
 * Callers:
 *     MiDecreaseUsedPtes
 *     MiDeleteNonPagedPoolTail
 *     MiDemoteValidLargePageOneLevel
 *     MiInitializeSystemPageTable
 *     MiMakeOutswappedPageResident
 *     MiReducePteUseCount
 *     MmUnmapViewInSystemCache
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiInitializeUsedPtesCount(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 36) & 0x4000000) != 0 )
  {
    result = 0xFFFFC00FFFFFFFFFuLL;
    *(_QWORD *)a1 = ((unsigned __int64)a2 << 36) ^ (*(_QWORD *)a1 ^ ((unsigned __int64)a2 << 36)) & 0xFFFFC00FFFFFFFFFuLL;
  }
  else
  {
    result = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = ((unsigned __int64)a2 << 17) ^ (result ^ ((unsigned __int64)a2 << 17)) & 0xFFFFFFFFF801FFFFuLL;
  }
  return result;
}
