/*
 * XREFs of PopFxCompleteComponentPerfState
 * Callers:
 *     PopFxComponentPerfWork
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxProcessWork
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     PopDiagTraceFxPerfRequestComplete
 *     PopDiagTraceFxPerfRequestProgress
 *     PopFxAddLogEntry
 */

void __fastcall PopFxCompleteComponentPerfState(__int64 a1, unsigned int a2, __int64 a3, unsigned __int8 a4)
{
  signed __int32 v8; // ebx
  __int64 v9; // r15
  int v10; // ebx
  unsigned int i; // r9d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8

  v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 40), 0xFFFFFFFF);
  v9 = *(_QWORD *)(a3 + 80);
  v10 = v8 - 1;
  for ( i = 0; i < *(_DWORD *)(a3 + 56); *(_QWORD *)(v12 + v14 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 48) + 8 * v13 + 8) )
  {
    v12 = *(_QWORD *)(a3 + 152);
    v13 = i++;
    v13 *= 2LL;
    v14 = 32LL * *(unsigned int *)(*(_QWORD *)(a3 + 48) + 8 * v13);
    *(_QWORD *)(v12 + v14 + 16) = *(_QWORD *)(a3 + 64);
    *(_BYTE *)(v12 + v14 + 24) = 0;
  }
  PopDiagTraceFxPerfRequestProgress((__int64 *)a3, v10 & 7);
  if ( v10 >= 0 )
  {
    v10 = _InterlockedDecrement((volatile signed __int32 *)(a3 + 40));
    if ( (v10 & 0x8000000) == 0 )
    {
      PopFxAddLogEntry(*(_QWORD *)(a1 + 48), a2, 15, 1LL);
    }
  }
  LOBYTE(v15) = a4;
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 192), a2, v15, v9);
  if ( v10 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 40));
    KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  }
  PopDiagTraceFxPerfRequestComplete((__int64 *)a3, a4);
}
