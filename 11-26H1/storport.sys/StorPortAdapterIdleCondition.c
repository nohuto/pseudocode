/*
 * XREFs of StorPortAdapterIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DlrmFetchOrAllocateWorkItem
 *     DlrmQueueWorkItemAndSignalEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidPauseAdapterQueue
 *     RaMiniportIsFeatureSupported
 */

void __fastcall StorPortAdapterIdleCondition(__int64 a1, ULONG a2, __int64 a3)
{
  _DWORD *v5; // rdi
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // rax
  void (__fastcall *v11)(__int64, __int64, _DWORD *); // rax
  __int64 v12; // rbx
  _LIST_ENTRY *WorkItem; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-38h]
  int v33; // [rsp+20h] [rbp-38h]
  __int64 v34; // [rsp+28h] [rbp-30h]
  _DWORD v36[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v37; // [rsp+38h] [rbp-20h]
  ULONG v38; // [rsp+40h] [rbp-18h]
  char v39; // [rsp+44h] [rbp-14h]
  __int16 v40; // [rsp+45h] [rbp-13h]
  char v41; // [rsp+47h] [rbp-11h]

  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    v33 = *(_DWORD *)(a1 + 56);
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventAdapterIdleConditionStart, a3, **(_QWORD **)(a1 + 5024), v33, a2);
  }
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)(a1 + 5024) + 20LL), 0);
  RaidPauseAdapterQueue(a1);
  v5 = (_DWORD *)(a1 + 664);
  if ( (*(_DWORD *)(a1 + 624) & 0x20) != 0 )
  {
    goto LABEL_3;
  }
  *(_QWORD *)(a1 + 668) = 0LL;
  *(_QWORD *)(a1 + 676) = 0LL;
  *(_QWORD *)(a1 + 684) = 0LL;
  *(_QWORD *)(a1 + 692) = 0LL;
  *v5 = 19;
  if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
  {
    *v5 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v14, 3) )
  {
    *v5 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v16, 5) )
  {
    *v5 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v17, 6) )
  {
    *v5 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v18, 7) )
  {
    *v5 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v19, 8) )
  {
    *v5 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v20, 9) )
  {
    *v5 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v21, 10) )
  {
    *v5 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v22, 12) )
  {
    *v5 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v23, 0LL, a1 + 664) >= 0 )
  {
    *(_DWORD *)(a1 + 624) |= 0x20u;
LABEL_3:
    v6 = *(_BYTE *)(a1 + 676);
    goto LABEL_4;
  }
  v6 = 0;
LABEL_4:
  if ( !v6 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a1 + 624) & 0x20) == 0 )
  {
    *(_QWORD *)(a1 + 668) = 0LL;
    *(_QWORD *)(a1 + 676) = 0LL;
    *(_QWORD *)(a1 + 684) = 0LL;
    *(_QWORD *)(a1 + 692) = 0LL;
    *v5 = 19;
    if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
    {
      *v5 = 20;
    }
    if ( RaMiniportIsFeatureSupported(v15, 3) )
    {
      *v5 = 21;
    }
    if ( RaMiniportIsFeatureSupported(v24, 5) )
    {
      *v5 = 22;
    }
    if ( RaMiniportIsFeatureSupported(v25, 6) )
    {
      *v5 = 23;
    }
    if ( RaMiniportIsFeatureSupported(v26, 7) )
    {
      *v5 = 24;
    }
    if ( RaMiniportIsFeatureSupported(v27, 8) )
    {
      *v5 = 25;
    }
    if ( RaMiniportIsFeatureSupported(v28, 9) )
    {
      *v5 = 26;
    }
    if ( RaMiniportIsFeatureSupported(v29, 10) )
    {
      *v5 = 27;
    }
    if ( RaMiniportIsFeatureSupported(v30, 12) )
    {
      *v5 = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v31, 0LL, a1 + 664) < 0 )
    {
      v9 = 0;
      goto LABEL_12;
    }
    *(_DWORD *)(a1 + 624) |= 0x20u;
  }
  v9 = *(_BYTE *)(a1 + 676);
LABEL_12:
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 608);
    v40 = 0;
    v41 = 0;
    v36[0] = 1;
    v36[1] = 24;
    v37 = 0LL;
    v38 = a2;
    v39 = 0;
    v11 = *(void (__fastcall **)(__int64, __int64, _DWORD *))(v10 + 120);
    if ( v11 )
    {
      v11(*(_QWORD *)(a1 + 616) + 16LL, 8LL, v36);
    }
  }
LABEL_5:
  if ( *(char *)(a1 + 104) >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 6288);
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 12) & 1) != 0 )
      {
        WorkItem = (_LIST_ENTRY *)DlrmFetchOrAllocateWorkItem(*(_QWORD *)(a1 + 6288));
        if ( WorkItem )
        {
          LODWORD(WorkItem[1].Flink) = 8;
          DlrmQueueWorkItemAndSignalEvent(v12, WorkItem);
        }
      }
    }
  }
  PoFxCompleteIdleCondition(**(POHANDLE **)(a1 + 5024), a2);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      LODWORD(v34) = a2;
      LODWORD(v32) = *(_DWORD *)(a1 + 56);
      McTemplateK0pqq_EtwWriteTransfer(v7, &EventAdapterIdleConditionStop, v8, **(_QWORD **)(a1 + 5024), v32, v34);
    }
  }
}
