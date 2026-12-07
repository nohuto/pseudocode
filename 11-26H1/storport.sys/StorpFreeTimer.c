/*
 * XREFs of StorpFreeTimer
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_q
 *     WPP_SF_qq
 */

__int64 __fastcall StorpFreeTimer(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  UCHAR v6; // r10
  int *v7; // rsi
  int *v8; // r14
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // r9
  int v12; // ecx
  volatile signed __int32 *v13; // rax
  _DEVICE_OBJECT *v14; // rcx
  _IO_WORKITEM *WorkItem; // rax
  int *v16; // [rsp+50h] [rbp+8h] BYREF
  int *v17; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v17 = 0LL;
  v16 = 0LL;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x4Eu, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x4Fu, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    return 3238002696LL;
  }
  RaidpPortGetAdapter(a1, &v17, &v16);
  v7 = v17;
  v8 = v16;
  if ( !v17 && !v16 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < v6 )
    {
      return 3238002694LL;
    }
    v10 = (_WORD)v17 + 80;
    v11 = a1;
LABEL_35:
    WPP_SF_q(v9->Logger, v10, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, v11);
    return 3238002694LL;
  }
  if ( !*(_QWORD *)a2 || (v12 = **(_DWORD **)a2, v12 != 1094997074) && v12 != 1314275652 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < v6 )
    {
      return 3238002694LL;
    }
    v10 = 81;
    v11 = a2;
    goto LABEL_35;
  }
  _InterlockedExchange64((volatile __int64 *)(a2 + 136), 0LL);
  if ( !KeCancelTimer((PKTIMER)(a2 + 8)) )
  {
    KeRemoveQueueDpc((PRKDPC)(a2 + 72));
    if ( KeGetCurrentIrql() )
    {
      if ( v7 )
      {
        v14 = (_DEVICE_OBJECT *)*((_QWORD *)v7 + 1);
      }
      else
      {
        v14 = (_DEVICE_OBJECT *)*((_QWORD *)v8 + 1);
      }
      WorkItem = IoAllocateWorkItem(v14);
      *(_QWORD *)(a2 + 152) = WorkItem;
      if ( WorkItem )
      {
        IoQueueWorkItem(WorkItem, StorpFreeTimerWorkItem, DelayedWorkQueue, (PVOID)a2);
      }
      else
      {
        return (unsigned int)-1056964605;
      }
      return v2;
    }
    KeFlushQueuedDpcs();
  }
  ExFreePoolWithTag((PVOID)a2, 'TAaR');
  v13 = v7 + 1048;
  if ( !v7 )
  {
    v13 = v8 + 275;
  }
  _InterlockedDecrement(v13);
  return 0LL;
}
