/*
 * XREFs of TcpTimerMppTimeoutHandler @ 0x140046E20
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     WPP_SF_DDDDI @ 0x1401666DC (WPP_SF_DDDDI.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140166ECC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpPartitionStopMppEvaluation @ 0x140167104 (TcpPartitionStopMppEvaluation.c)
 *     TcpMppEvaluateFootprint @ 0x14016847C (TcpMppEvaluateFootprint.c)
 *     TcpMppNotifyConsumerStop @ 0x140168648 (TcpMppNotifyConsumerStop.c)
 *     TcpMppStartEpisode @ 0x140168994 (TcpMppStartEpisode.c)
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
  int v24; // edx
  char v25; // al
  unsigned int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r8
  unsigned __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  __int64 MicrosecondCount; // [rsp+50h] [rbp-58h] BYREF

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
      goto LABEL_3;
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( (unsigned __int8)TcpMppEvaluateFootprint() )
    TcpMppStartEpisode(v8, a4);
LABEL_3:
  if ( v10 != v11 && v10 && !_InterlockedExchangeAdd(&dword_140235A4C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_140236580 + 1);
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        v15,
        v8,
        v4,
        *(_DWORD *)(a1 + 208),
        *(_DWORD *)(a1 + 212),
        *v14);
    }
  }
  if ( *(_BYTE *)(a1 + 200) )
  {
    v19 = (unsigned __int16)PartitionCount / a3;
    if ( !v19 )
      v19 = 1;
    v20 = 0x3DEuLL / v19;
    v21 = 0;
    MicrosecondCount = TcpQueryMicrosecondCount(v8, 0LL);
    v22 = 0;
    v29 = MicrosecondCount + v20;
    v23 = PartitionCount;
    if ( a2 >= (unsigned __int16)PartitionCount )
      goto LABEL_37;
    do
    {
      v24 = *(_DWORD *)(a1 + 212);
      if ( !v24 )
        break;
      v25 = TcpPartitionStartOrContinueMppEvaluation(
              (unsigned int)PartitionTable + 192 * v8,
              a2,
              (unsigned int)&MicrosecondCount,
              (unsigned int)&v29,
              v24,
              a1 + 216);
      v23 = PartitionCount;
      v21 -= (v25 == 0) - 1;
      v29 += v20;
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
            break;
          TcpPartitionStopMppEvaluation((char *)PartitionTable + 192 * v26);
          v26 += a3;
        }
        while ( v26 < (unsigned __int16)PartitionCount );
      }
      v27 = *(unsigned int *)(a1 + 208);
      *(_BYTE *)(a1 + 200) = 0;
      TcpMppNotifyConsumerStop(a2, a4, v27);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_DDDDI(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          v28,
          a2,
          v4,
          *(_DWORD *)(a1 + 208),
          *(_DWORD *)(a1 + 212),
          *v14);
      }
    }
    if ( *(_BYTE *)(a1 + 200) )
      return 1;
  }
  return v17;
}
