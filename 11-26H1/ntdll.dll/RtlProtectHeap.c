/*
 * XREFs of RtlProtectHeap
 * Callers:
 *     LdrEnsureMrdataHeapExists
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlGrowFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlSetProtectedPolicy
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpGetHeapProtection
 *     RtlpHpHeapProtect
 *     RtlpHpHeapValidateProtection
 *     RtlpProtectHeap
 */

void RtlProtectHeap(HANDLE HeapHandle, BOOLEAN MakeReadOnly)
{
  ULONG HeapProtection; // eax
  ULONG v5; // edx
  int v6; // eax
  unsigned int v7; // edx

  if ( HeapHandle != NtCurrentPeb()->ProcessHeap
    && (*((_DWORD *)HeapHandle + 4) == -571548178 || (*((_DWORD *)HeapHandle + 29) & 0x1000000) == 0) )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
    {
      v7 = 64;
      if ( (*((_DWORD *)HeapHandle + 5) & 0x40000000) == 0 )
      {
        v7 = 4;
      }
      HeapProtection = RtlpHpHeapValidateProtection(
                         (__int64)HeapHandle,
                         v7,
                         *((unsigned __int8 *)HeapHandle + 1),
                         *((_QWORD *)HeapHandle + 1));
    }
    else
    {
      HeapProtection = RtlpGetHeapProtection((__int64)HeapHandle, 1);
    }
    v5 = HeapProtection;
    if ( MakeReadOnly )
    {
      v6 = 2;
      if ( v5 == 64 )
      {
        v6 = 32;
      }
      v5 = v6;
    }
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
    {
      RtlpHpHeapProtect((volatile signed __int16 *)HeapHandle, v5);
    }
    else
    {
      RtlpProtectHeap((__int64)HeapHandle, v5);
    }
    RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
  }
}
