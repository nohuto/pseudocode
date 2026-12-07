/*
 * XREFs of TcpTimerMppTimeoutHandler
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     TcpMppEvaluateFootprint
 *     TcpMppNotifyConsumerStop
 *     TcpMppStartEpisode
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpPartitionStopMppEvaluation
 *     TcpQueryMicrosecondCount
 *     WPP_SF_DDDDI
 */

bool __fastcall TcpTimerMppTimeoutHandler(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // r15d
  unsigned int v8; // r13d
  LONG StateEvent; // esi
  LONG v10; // ebx
  signed __int32 v11; // ebp
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // ecx
  _QWORD *v14; // r14
  __int64 v15; // r8
  signed __int32 v16; // edx
  bool v17; // si
  unsigned int v19; // eax
  unsigned __int64 v20; // rbx
  int v21; // ebp
  int v22; // r12d
  unsigned __int16 v23; // cx
  unsigned int v24; // edx
  bool v25; // al
  unsigned int v26; // ebx
  signed __int32 v27; // r8d
  __int64 v28; // r8
  __int64 v29; // [rsp+20h] [rbp-88h]
  __int64 v30; // [rsp+28h] [rbp-80h]
  __int64 v31; // [rsp+30h] [rbp-78h]
  unsigned __int64 v32; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v33[11]; // [rsp+50h] [rbp-58h] BYREF

  v4 = *(_DWORD *)(a1 + 208);
  v8 = a2;
  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v10 = KeReadStateEvent(HighNonPagedPoolEvent);
  v11 = _InterlockedCompareExchange(&dword_140235A18, v10, v10 == 0);
  if ( _InterlockedCompareExchange(&dword_140235A14, StateEvent, StateEvent == 0) == StateEvent )
  {
    v12 = _InterlockedExchangeAdd(&dword_140235AA0, 0);
    v13 = _InterlockedExchangeAdd(&dword_140235AA4, 0);
    if ( v10 || !v12 || v13 <= v12 )
    {
      goto LABEL_3;
    }
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( TcpMppEvaluateFootprint() )
  {
    TcpMppStartEpisode(v8, a4);
  }
LABEL_3:
  if ( v10 != v11 && v10 && !_InterlockedExchangeAdd(&dword_140235A4C, 0) )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_140236580 + 1);
  }
  v14 = (_QWORD *)(a1 + 216);
  do
  {
    v15 = *(unsigned int *)(a1 + 208);
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_140235A00, 0);
    *(_DWORD *)(a1 + 208) = v16;
    *(_DWORD *)(a1 + 212) = HIDWORD(TcpMpcb[2 * (v16 & 1) + 1]);
    *v14 = TcpMpcb[2 * (v16 & 1)];
  }
  while ( (_DWORD)v15 != v16 );
  v17 = !v10 || _InterlockedExchangeAdd(&dword_140235A4C, 0);
  if ( v4 != *(_DWORD *)(a1 + 208) )
  {
    if ( !*(_BYTE *)(a1 + 200) )
    {
      _InterlockedIncrement((_DWORD *)&qword_140235A00 + 1);
      *(_BYTE *)(a1 + 200) = 1;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(WPP_GLOBAL_Control->Logger, 0xCu, v15, v8, v4, *(_DWORD *)(a1 + 208), *(_DWORD *)(a1 + 212), *v14);
    }
  }
  if ( *(_BYTE *)(a1 + 200) )
  {
    v19 = (unsigned __int16)PartitionCount / a3;
    if ( !v19 )
    {
      v19 = 1;
    }
    v20 = 0x3DEuLL / v19;
    v21 = 0;
    v33[0] = TcpQueryMicrosecondCount(v8, 0);
    v22 = 0;
    v32 = v33[0] + v20;
    v23 = PartitionCount;
    if ( a2 >= (unsigned __int16)PartitionCount )
    {
      goto LABEL_37;
    }
    do
    {
      v24 = *(_DWORD *)(a1 + 212);
      if ( !v24 )
      {
        break;
      }
      v25 = TcpPartitionStartOrContinueMppEvaluation(
              (__int64)PartitionTable + 192 * v8,
              a2,
              v33,
              &v32,
              v24,
              (_QWORD *)(a1 + 216));
      v23 = PartitionCount;
      v21 -= !v25 - 1;
      v32 += v20;
      ++v22;
      v8 += a3;
    }
    while ( v8 < (unsigned __int16)PartitionCount );
    if ( v21 == v22 )
    {
LABEL_37:
      v26 = a2;
      if ( a2 < v23 )
      {
        do
        {
          if ( !*(_DWORD *)(a1 + 212) )
          {
            break;
          }
          TcpPartitionStopMppEvaluation((__int64)PartitionTable + 192 * v26);
          v26 += a3;
        }
        while ( v26 < (unsigned __int16)PartitionCount );
      }
      v27 = *(_DWORD *)(a1 + 208);
      *(_BYTE *)(a1 + 200) = 0;
      TcpMppNotifyConsumerStop(a2, a4, v27);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v31) = *(_DWORD *)(a1 + 212);
        LODWORD(v30) = *(_DWORD *)(a1 + 208);
        LODWORD(v29) = v4;
        WPP_SF_DDDDI(WPP_GLOBAL_Control->Logger, 0xDu, v28, a2, v29, v30, v31, *v14);
      }
    }
    if ( *(_BYTE *)(a1 + 200) )
    {
      return 1;
    }
  }
  return v17;
}
