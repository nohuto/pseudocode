/*
 * XREFs of MiQueryDetach
 * Callers:
 *     MiGetWorkingSetInfo
 *     MiQueryImageExtensionInformation
 *     MiQueryMappedFileName
 *     MiQueryReturnResults
 *     MmQueryVirtualMemory
 * Callees:
 *     KiUnstackDetachProcess
 *     MiUnlockAndDereferenceVadShared
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall MiQueryDetach(__int64 a1)
{
  ULONG_PTR v2; // rcx
  LONG_PTR result; // rax

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 )
  {
    MiUnlockAndDereferenceVadShared(v2);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  result = *(unsigned int *)(a1 + 72);
  if ( (result & 2) != 0 )
  {
    if ( (result & 1) != 0 )
    {
      KiUnstackDetachProcess(a1 + 88, 0);
      *(_DWORD *)(a1 + 72) &= ~1u;
    }
    return ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 80), 'mVmM');
  }
  return result;
}
