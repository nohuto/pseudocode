/*
 * XREFs of RtlDeleteGrowableFunctionTable
 * Callers:
 *     RtlDeleteFunctionTable
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAvlRemoveNode
 *     RtlFreeHeap_0
 *     RtlProtectHeap
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 */

void RtlDeleteGrowableFunctionTable(PVOID DynamicTable)
{
  bool v1; // zf
  int v3; // eax
  int v4; // edi
  _QWORD *v5; // rdx
  PVOID *v6; // rax
  HANDLE ProcessHeap; // rcx
  int v8; // edx
  __int128 ProcessInformation; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)DynamicTable + 20) == 3;
  ProcessInformation = 0LL;
  if ( !v1 )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  *(_QWORD *)&ProcessInformation = DynamicTable;
  BYTE8(ProcessInformation) = 1;
  v3 = NtSetInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDynamicFunctionTableInformation,
         &ProcessInformation,
         0x10u);
  if ( v3 < 0 )
  {
    RtlRaiseStatus(v3);
  }
  LdrProtectMrdata(0);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v4 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v4 == -1 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v4 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  RtlAvlRemoveNode(&RtlpDynamicFunctionTableTreeMin, (__int64)DynamicTable + 88);
  RtlAvlRemoveNode(&RtlpDynamicFunctionTableTreeMax, (__int64)DynamicTable + 112);
  v5 = *(_QWORD **)DynamicTable;
  if ( *(PVOID *)(*(_QWORD *)DynamicTable + 8LL) != DynamicTable
    || (v6 = (PVOID *)*((_QWORD *)DynamicTable + 1), *v6 != DynamicTable) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  if ( LdrControlFlowGuardEnforced() )
  {
    ProcessHeap = LdrpMrdataHeap;
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
  }
  RtlFreeHeap_0(ProcessHeap, 0, DynamicTable);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      v8 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
      *(_DWORD *)LdrpMrdataHeapUnprotected = v8;
      if ( !v8 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      goto LABEL_19;
    }
LABEL_21:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
LABEL_19:
  LdrProtectMrdata(1);
}
