/*
 * XREFs of RtlInstallFunctionTableCallback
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
 *     RtlStringCbCopyW
 *     ZwQuerySystemTime
 */

BOOLEAN __cdecl RtlInstallFunctionTableCallback(
        ULONG64 TableIdentifier,
        ULONG64 BaseAddress,
        ULONG Length,
        PGET_RUNTIME_FUNCTION_CALLBACK Callback,
        PVOID Context,
        PCWSTR OutOfProcessCallbackDll)
{
  __int64 v6; // rbp
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  int v13; // ebx
  HANDLE ProcessHeap; // rcx
  LARGE_INTEGER *Heap_0; // rax
  __int64 v16; // rbx
  _QWORD *v17; // rdx
  bool v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  bool v21; // r8
  _QWORD *v22; // rax
  __int64 *v23; // rax
  int v24; // ecx
  int v25; // r8d

  v6 = Length;
  if ( (TableIdentifier & 3) != 3 || (Length & 0x80000000) != 0 )
  {
    return 0;
  }
  v10 = 0LL;
  if ( OutOfProcessCallbackDll )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( OutOfProcessCallbackDll[v11] );
    v10 = 2 * v11 + 2;
  }
  if ( LdrEnsureMrdataHeapExists() < 0 )
  {
    return 0;
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v13 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v13 == -1 )
      {
        goto LABEL_40;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v13 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    if ( v10 + 136 >= 0xFF000 )
    {
      goto LABEL_34;
    }
    ProcessHeap = LdrpMrdataHeap;
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
  }
  Heap_0 = (LARGE_INTEGER *)RtlAllocateHeap_0(ProcessHeap, 0, v10 + 136);
  v16 = (__int64)Heap_0;
  if ( !Heap_0 )
  {
LABEL_34:
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        goto LABEL_40;
      }
      v24 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
      *(_DWORD *)LdrpMrdataHeapUnprotected = v24;
      if ( !v24 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    return 0;
  }
  Heap_0[2].QuadPart = TableIdentifier;
  ZwQuerySystemTime(Heap_0 + 3);
  *(_QWORD *)(v16 + 32) = BaseAddress;
  *(_QWORD *)(v16 + 40) = BaseAddress + v6;
  *(_QWORD *)(v16 + 64) = Context;
  *(_QWORD *)(v16 + 48) = BaseAddress;
  *(_QWORD *)(v16 + 56) = Callback;
  *(_DWORD *)(v16 + 80) = 2;
  *(_QWORD *)(v16 + 72) = 0LL;
  if ( OutOfProcessCallbackDll )
  {
    *(_QWORD *)(v16 + 72) = v16 + 136;
    RtlStringCbCopyW((_WORD *)(v16 + 136), v10, OutOfProcessCallbackDll);
  }
  LdrProtectMrdata(0);
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  v17 = (_QWORD *)RtlpDynamicCallbackTableTreeMin;
  v18 = 0;
  if ( !RtlpDynamicCallbackTableTreeMin )
  {
    goto LABEL_23;
  }
  while ( *(_QWORD *)(v16 + 32) < *(v17 - 7) )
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
  RtlAvlInsertNodeEx(&RtlpDynamicCallbackTableTreeMin, (unsigned __int64)v17, v18, (_QWORD *)(v16 + 88));
  v20 = (_QWORD *)RtlpDynamicCallbackTableTreeMax;
  v21 = 0;
  if ( !RtlpDynamicCallbackTableTreeMax )
  {
    goto LABEL_29;
  }
  while ( 2 )
  {
    if ( *(_QWORD *)(v16 + 40) < *(v20 - 10) )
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
  RtlAvlInsertNodeEx(&RtlpDynamicCallbackTableTreeMax, (unsigned __int64)v20, v21, (_QWORD *)(v16 + 112));
  v23 = (__int64 *)qword_1801DD068;
  if ( *(PVOID **)qword_1801DD068 != &RtlpDynamicFunctionTable )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v16 = &RtlpDynamicFunctionTable;
  *(_QWORD *)(v16 + 8) = v23;
  *v23 = v16;
  qword_1801DD068 = v16;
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
LABEL_40:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  return 1;
}
