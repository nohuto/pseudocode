/*
 * XREFs of PopFxIssueComponentPerfStateChanges
 * Callers:
 *     PoFxIssueComponentPerfStateChangeMultiple
 * Callees:
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     PopDiagTraceFxPerfRequest
 *     PopDiagTraceFxPerfRequestProgress
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxCompleteComponentPerfState
 *     PopFxQueueWorkOrder
 *     PopPluginRequestComponentPerfState
 */

void __fastcall PopFxIssueComponentPerfStateChanges(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        char a3,
        unsigned int a4,
        void *Src,
        __int64 a6)
{
  __int64 v10; // rbx
  int v11; // r12d
  void *v12; // r13
  int v13; // eax
  int v14; // r15d
  unsigned int *v15; // r14
  int v16; // edx
  char v17; // al
  unsigned __int8 v18; // si
  char v19; // bp
  signed __int32 v20[8]; // [rsp+0h] [rbp-88h] BYREF
  int v21; // [rsp+30h] [rbp-58h]
  unsigned __int8 v22; // [rsp+98h] [rbp+10h] BYREF

  KeGetCurrentIrql();
  v10 = *(_QWORD *)(a2 + 424);
  if ( !v10 )
  {
    PopFxBugCheck(0x61BuLL, *(_QWORD *)(BugCheckParameter2 + 64), BugCheckParameter2, *(unsigned int *)(a2 + 16));
  }
  if ( a4 > *(_DWORD *)(v10 + 144) )
  {
    PopFxBugCheck(0x61CuLL, BugCheckParameter2, *(unsigned int *)(a2 + 16), 0LL);
  }
  v11 = *(_DWORD *)(*(_QWORD *)v10 + 16LL);
  if ( (_InterlockedExchange((volatile __int32 *)(v10 + 40), 0) & 7) != 0 )
  {
    PopFxBugCheck(0x61DuLL, BugCheckParameter2, *(unsigned int *)(a2 + 16), *(_QWORD *)(v10 + 80));
  }
  v12 = Src;
  if ( *(_BYTE *)(v10 + 74) )
  {
    memmove(*(void **)(v10 + 48), Src, 16LL * a4);
    *(_DWORD *)(v10 + 56) = a4;
    *(_BYTE *)(v10 + 72) = 0;
    *(_QWORD *)(v10 + 64) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *(_QWORD *)(v10 + 80) = a6;
  KeResetEvent((PRKEVENT)(v10 + 8));
  PopDiagTraceFxPerfRequest((__int64 *)v10, a4, (__int64)v12);
  v13 = a3 & 1;
  v14 = a3 & 2;
  v21 = v13;
  if ( v13 )
  {
    _InterlockedOr((volatile signed __int32 *)(v10 + 40), 0x88000000);
  }
  else if ( v14 )
  {
    _InterlockedOr((volatile signed __int32 *)(v10 + 40), 0x10000000u);
  }
  _InterlockedAdd((volatile signed __int32 *)(v10 + 40), 4u);
  _InterlockedOr(v20, 0);
  v15 = (unsigned int *)(a2 + 16);
  if ( !*(_BYTE *)(v10 + 73) )
  {
    v18 = 1;
    v19 = 1;
    goto LABEL_17;
  }
  v16 = *v15;
  v22 = 0;
  v17 = PopPluginRequestComponentPerfState(BugCheckParameter2, v16, a4, (__int64)v12, (char *)&v22);
  v18 = v22;
  v19 = v17;
  if ( v17 )
  {
LABEL_17:
    _InterlockedOr((volatile signed __int32 *)(v10 + 40), v18 != 0 ? 1610612736 : 0x20000000);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 40));
  }
  PopDiagTraceFxPerfRequestProgress(
    (__int64 *)v10,
    ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 40), 0xFFFFFFFF) - 1) & 7);
  if ( v19 )
  {
    if ( v14 )
    {
      PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), v11, 15, 0LL);
      PopFxQueueWorkOrder(v10 + 88, BugCheckParameter2);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 40), 0x80000000);
      PopFxCompleteComponentPerfState(BugCheckParameter2, *v15, v10, v18);
    }
  }
  else if ( v21 )
  {
    KeWaitForSingleObject((PVOID)(v10 + 8), Executive, 0, 0, 0LL);
  }
  else
  {
    PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), v11, 15, 0LL);
    PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), v11, 20, 0LL);
  }
}
