/*
 * XREFs of RtlDeleteFunctionTable
 * Callers:
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAvlRemoveNode
 *     RtlDeleteGrowableFunctionTable
 *     RtlFreeHeap_0
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

BOOLEAN __cdecl RtlDeleteFunctionTable(PRUNTIME_FUNCTION FunctionTable)
{
  PRUNTIME_FUNCTION *i; // rbx
  int v3; // edi
  BOOLEAN v4; // bl
  int v6; // edi
  int v7; // ecx
  __int64 *v8; // rcx
  __int64 *v9; // rcx
  PRUNTIME_FUNCTION v10; // rcx
  PVOID *v11; // rax

  LdrProtectMrdata(0);
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  for ( i = (PRUNTIME_FUNCTION *)RtlpDynamicFunctionTable; ; i = (PRUNTIME_FUNCTION *)*i )
  {
    if ( i == (PRUNTIME_FUNCTION *)&RtlpDynamicFunctionTable )
    {
      RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
      LdrProtectMrdata(1);
      return 0;
    }
    if ( i[2] == FunctionTable )
    {
      break;
    }
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v3 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v3 == -1 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v3 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  v6 = *((_DWORD *)i + 20);
  if ( v6 != 3 )
  {
    v8 = &RtlpDynamicCallbackTableTreeMin;
    if ( v6 != 2 )
    {
      v8 = &RtlpDynamicFunctionTableTreeMin;
    }
    RtlAvlRemoveNode(v8, (__int64)(i + 11));
    v9 = &RtlpDynamicCallbackTableTreeMax;
    if ( v6 != 2 )
    {
      v9 = &RtlpDynamicFunctionTableTreeMax;
    }
    RtlAvlRemoveNode(v9, (__int64)(i + 14));
    v10 = *i;
    if ( *(PRUNTIME_FUNCTION **)&(*i)->UnwindInfoAddress != i || (v11 = (PVOID *)i[1], *v11 != i) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)&v10->UnwindInfoAddress = v11;
  }
  RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  LdrProtectMrdata(1);
  if ( *((_DWORD *)i + 20) == 3 )
  {
    RtlDeleteGrowableFunctionTable(i);
  }
  else if ( LdrControlFlowGuardEnforced() )
  {
    RtlFreeHeap_0(LdrpMrdataHeap, 0, i);
  }
  else
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, i);
  }
  v4 = 1;
  if ( !LdrControlFlowGuardEnforced() )
  {
    return v4;
  }
  RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
  if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
  {
LABEL_8:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  v7 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
  *(_DWORD *)LdrpMrdataHeapUnprotected = v7;
  if ( !v7 )
  {
    RtlProtectHeap(LdrpMrdataHeap, 1u);
  }
  RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  return 1;
}
