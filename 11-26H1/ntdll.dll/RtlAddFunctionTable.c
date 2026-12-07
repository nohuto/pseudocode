/*
 * XREFs of RtlAddFunctionTable
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlAvlInsertNodeEx
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     ZwQuerySystemTime
 */

BOOLEAN __cdecl RtlAddFunctionTable(PRUNTIME_FUNCTION FunctionTable, ULONG EntryCount, ULONG64 BaseAddress)
{
  int v6; // ebx
  HANDLE ProcessHeap; // rcx
  LARGE_INTEGER *Heap_0; // rax
  __int64 v9; // rbx
  unsigned __int64 BeginAddress; // rdx
  unsigned __int64 EndAddress; // r8
  int v12; // ecx
  PRUNTIME_FUNCTION v13; // r9
  ULONG v14; // r10d
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  _QWORD *v17; // rdx
  bool v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  bool v21; // r8
  _QWORD *v22; // rax
  __int64 *v23; // rax
  int v25; // ecx
  int v26; // edx

  if ( LdrEnsureMrdataHeapExists() < 0 )
  {
    return 0;
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v6 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v6 == -1 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v6 + 1;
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
  v9 = (__int64)Heap_0;
  if ( !Heap_0 )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        goto LABEL_35;
      }
      v26 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
      *(_DWORD *)LdrpMrdataHeapUnprotected = v26;
      if ( !v26 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    return 0;
  }
  Heap_0[2].QuadPart = (__int64)FunctionTable;
  Heap_0[10].HighPart = EntryCount;
  ZwQuerySystemTime(Heap_0 + 3);
  BeginAddress = FunctionTable->BeginAddress;
  *(_QWORD *)(v9 + 32) = BeginAddress;
  EndAddress = FunctionTable->EndAddress;
  *(_QWORD *)(v9 + 40) = EndAddress;
  *(_DWORD *)(v9 + 80) = 0;
  *(_QWORD *)(v9 + 48) = BaseAddress;
  if ( EntryCount > 1 )
  {
    v12 = 0;
    v13 = FunctionTable + 1;
    v14 = 1;
    do
    {
      if ( !v12 )
      {
        if ( v13->BeginAddress >= FunctionTable[v14 - 1].BeginAddress )
        {
          v12 = 0;
        }
        else
        {
          *(_DWORD *)(v9 + 80) = 1;
          v12 = 1;
        }
      }
      v15 = v13->BeginAddress;
      if ( v15 < BeginAddress )
      {
        *(_QWORD *)(v9 + 32) = v15;
        BeginAddress = (unsigned int)v15;
      }
      v16 = v13->EndAddress;
      if ( v16 > EndAddress )
      {
        *(_QWORD *)(v9 + 40) = v16;
        EndAddress = (unsigned int)v16;
      }
      ++v13;
      ++v14;
    }
    while ( v14 < EntryCount );
  }
  *(_QWORD *)(v9 + 32) = BeginAddress + BaseAddress;
  *(_QWORD *)(v9 + 40) = EndAddress + BaseAddress;
  LdrProtectMrdata(0);
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  v17 = (_QWORD *)RtlpDynamicFunctionTableTreeMin;
  v18 = 0;
  if ( !RtlpDynamicFunctionTableTreeMin )
  {
    goto LABEL_23;
  }
  while ( *(_QWORD *)(v9 + 32) < *(v17 - 7) )
  {
    v19 = (_QWORD *)*v17;
    if ( !*v17 )
    {
      goto LABEL_23;
    }
LABEL_33:
    v17 = v19;
  }
  v19 = (_QWORD *)v17[1];
  if ( v19 )
  {
    goto LABEL_33;
  }
  v18 = 1;
LABEL_23:
  RtlAvlInsertNodeEx(&RtlpDynamicFunctionTableTreeMin, (unsigned __int64)v17, v18, (_QWORD *)(v9 + 88));
  v20 = (_QWORD *)RtlpDynamicFunctionTableTreeMax;
  v21 = 0;
  if ( !RtlpDynamicFunctionTableTreeMax )
  {
    goto LABEL_29;
  }
  while ( 2 )
  {
    if ( *(_QWORD *)(v9 + 40) < *(v20 - 10) )
    {
      v22 = (_QWORD *)*v20;
      if ( !*v20 )
      {
        goto LABEL_29;
      }
      goto LABEL_26;
    }
    v22 = (_QWORD *)v20[1];
    if ( v22 )
    {
LABEL_26:
      v20 = v22;
      continue;
    }
    break;
  }
  v21 = 1;
LABEL_29:
  RtlAvlInsertNodeEx(&RtlpDynamicFunctionTableTreeMax, (unsigned __int64)v20, v21, (_QWORD *)(v9 + 112));
  v23 = (__int64 *)qword_1801DD068;
  if ( *(PVOID **)qword_1801DD068 != &RtlpDynamicFunctionTable )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v9 = &RtlpDynamicFunctionTable;
  *(_QWORD *)(v9 + 8) = v23;
  *v23 = v9;
  qword_1801DD068 = v9;
  RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  LdrProtectMrdata(1);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      v25 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
      *(_DWORD *)LdrpMrdataHeapUnprotected = v25;
      if ( !v25 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      return 1;
    }
LABEL_35:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  return 1;
}
