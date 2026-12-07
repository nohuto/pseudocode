/*
 * XREFs of IopLiveDumpUncorralProcessors
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpCollectPages
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     IopLiveDumpInitiateCorralStateChange
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpTraceUncorralProcessorsDuration
 *     KeRevertToUserGroupAffinityThread
 *     KiLowerIrqlProcessIrqlFlags
 */

char __fastcall IopLiveDumpUncorralProcessors(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 *v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v4 = *(_QWORD *)a1;
  v5 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  IopLiveDumpInitiateCorralStateChange(a1, 5, &v17, a4);
  IopLiveDumpInitiateCorralStateChange(a1, 8, &v18, v8);
  if ( (*(_DWORD *)(v4 + 80) & 0x100) == 0 )
  {
    IopLiveDumpInitiateCorralStateChange(a1, 6, &v16, v9);
    v5 = v16;
  }
  PoAllProcIntrDisabled = 0;
  IopLiveDumpInitiateCorralStateChange(a1, -1, &v15, v9);
  KeRevertToUserGroupAffinityThread((PGROUP_AFFINITY)(a1 + 96));
  if ( a2 || (*(_DWORD *)(v4 + 40) & 0x20) != 0 )
  {
    v11 = *(unsigned __int8 *)(a1 + 88);
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = *(_BYTE *)(a1 + 88);
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v11);
  }
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( IopLiveDumpIsTracingEnabled() )
  {
    v12 = LIVEDUMP_EVENT_SIZING_WORKFLOW_SYSTEM_QUIESCE_END;
    if ( (*(_DWORD *)(v4 + 80) & 1) == 0 )
    {
      v12 = LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_SYSTEM_QUIESCE_END;
    }
    IopLiveDumpTraceNoArgs((__int64)v12);
  }
  v13 = *(_DWORD *)(v4 + 80);
  if ( (v13 & 0x80u) != 0 )
  {
    LOBYTE(v13) = IopLiveDumpTraceUncorralProcessorsDuration(*(_QWORD *)a1, v15, v5, v18, v17);
  }
  return v13;
}
