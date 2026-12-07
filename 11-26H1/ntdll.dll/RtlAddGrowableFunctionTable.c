/*
 * XREFs of RtlAddGrowableFunctionTable
 * Callers:
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlAvlInsertNodeEx
 *     RtlFreeHeap_0
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     ZwQuerySystemTime
 */

DWORD RtlAddGrowableFunctionTable(
        PVOID *DynamicTable,
        PRUNTIME_FUNCTION FunctionTable,
        DWORD EntryCount,
        DWORD MaximumEntryCount,
        ULONG_PTR RangeBase,
        ULONG_PTR RangeEnd)
{
  DWORD result; // eax
  int v10; // ebx
  int v11; // ecx
  HANDLE ProcessHeap; // rcx
  LARGE_INTEGER *Heap_0; // rax
  __int64 *v14; // rbx
  NTSTATUS v15; // edi
  _QWORD *v16; // rdx
  bool v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  bool v20; // r8
  _QWORD *v21; // rax
  __int64 **v22; // rax
  HANDLE v23; // rcx
  int v24; // ecx
  int v25; // edx
  __int128 ProcessInformation; // [rsp+20h] [rbp-28h] BYREF

  ProcessInformation = 0LL;
  if ( EntryCount > MaximumEntryCount || RangeBase >= RangeEnd )
  {
    __fastfail(5u);
  }
  result = LdrEnsureMrdataHeapExists();
  if ( (result & 0x80000000) == 0 )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v10 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        if ( v10 == -1 )
        {
          goto LABEL_7;
        }
      }
      else
      {
        RtlProtectHeap(LdrpMrdataHeap, 0);
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v10 + 1;
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    if ( LdrControlFlowGuardEnforced() )
    {
      ProcessHeap = LdrpMrdataHeap;
    }
    else
    {
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
    }
    Heap_0 = (LARGE_INTEGER *)RtlAllocateHeap_0(ProcessHeap, 0, 0x88uLL);
    v14 = (__int64 *)Heap_0;
    if ( Heap_0 )
    {
      Heap_0[2].QuadPart = (__int64)FunctionTable;
      Heap_0[10].HighPart = EntryCount;
      ZwQuerySystemTime(Heap_0 + 3);
      v14[4] = RangeBase;
      v14[5] = RangeEnd;
      v14[6] = RangeBase;
      *((_DWORD *)v14 + 20) = 3;
      *(_QWORD *)&ProcessInformation = v14;
      BYTE8(ProcessInformation) = 0;
      v15 = NtSetInformationProcess(
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              ProcessDynamicFunctionTableInformation,
              &ProcessInformation,
              0x10u);
      if ( v15 >= 0 )
      {
        LdrProtectMrdata(0);
        RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
        v16 = (_QWORD *)RtlpDynamicFunctionTableTreeMin;
        v17 = 0;
        if ( !RtlpDynamicFunctionTableTreeMin )
        {
          goto LABEL_22;
        }
        while ( 1 )
        {
          if ( (unsigned __int64)v14[4] < *(v16 - 7) )
          {
            v18 = (_QWORD *)*v16;
            if ( !*v16 )
            {
              goto LABEL_22;
            }
          }
          else
          {
            v18 = (_QWORD *)v16[1];
            if ( !v18 )
            {
              v17 = 1;
LABEL_22:
              RtlAvlInsertNodeEx(&RtlpDynamicFunctionTableTreeMin, (unsigned __int64)v16, v17, v14 + 11);
              v19 = (_QWORD *)RtlpDynamicFunctionTableTreeMax;
              v20 = 0;
              if ( !RtlpDynamicFunctionTableTreeMax )
              {
                goto LABEL_28;
              }
              while ( 1 )
              {
                if ( (unsigned __int64)v14[5] >= *(v19 - 10) )
                {
                  v21 = (_QWORD *)v19[1];
                  if ( !v21 )
                  {
                    v20 = 1;
LABEL_28:
                    RtlAvlInsertNodeEx(&RtlpDynamicFunctionTableTreeMax, (unsigned __int64)v19, v20, v14 + 14);
                    v22 = (__int64 **)qword_1801DD068;
                    if ( *(PVOID **)qword_1801DD068 != &RtlpDynamicFunctionTable )
                    {
                      __fastfail(3u);
                    }
                    *v14 = (__int64)&RtlpDynamicFunctionTable;
                    v14[1] = (__int64)v22;
                    *v22 = v14;
                    qword_1801DD068 = (__int64)v14;
                    RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
                    LdrProtectMrdata(1);
                    *DynamicTable = v14;
                    if ( LdrControlFlowGuardEnforced() )
                    {
                      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
                      v24 = *(_DWORD *)LdrpMrdataHeapUnprotected;
                      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
                      {
LABEL_8:
                        v11 = v24 - 1;
                        *(_DWORD *)LdrpMrdataHeapUnprotected = v11;
                        if ( !v11 )
                        {
                          RtlProtectHeap(LdrpMrdataHeap, 1u);
                        }
                        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
                        return v15;
                      }
LABEL_7:
                      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
                      __fastfail(0xEu);
                    }
                    return v15;
                  }
                }
                else
                {
                  v21 = (_QWORD *)*v19;
                  if ( !*v19 )
                  {
                    goto LABEL_28;
                  }
                }
                v19 = v21;
              }
            }
          }
          v16 = v18;
        }
      }
      if ( LdrControlFlowGuardEnforced() )
      {
        v23 = LdrpMrdataHeap;
      }
      else
      {
        v23 = NtCurrentPeb()->ProcessHeap;
      }
      RtlFreeHeap_0(v23, 0, v14);
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v24 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          goto LABEL_8;
        }
        goto LABEL_7;
      }
      return v15;
    }
    else
    {
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          goto LABEL_7;
        }
        v25 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
        *(_DWORD *)LdrpMrdataHeapUnprotected = v25;
        if ( !v25 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      }
      return -1073741670;
    }
  }
  return result;
}
