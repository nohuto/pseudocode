/*
 * XREFs of TcpRepartitionTimerWheels @ 0x14002BBC8
 * Callers:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpRepartitionTimerWheels(__int64 a1)
{
  __int16 v1; // bx
  unsigned __int64 MicrosecondCount; // r14
  int v3; // r13d
  __int64 result; // rax
  unsigned __int64 v5; // r14
  bool i; // cf
  char *PartitionFromKey; // rsi
  unsigned int v8; // r12d
  __int64 v9; // r9
  __int64 TimerWheelEntry; // rdi
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rbx
  char v15; // bp
  char v16; // r12
  __int64 v17; // rsi
  char *v18; // rbp
  unsigned int v19; // r13d
  __int64 v20; // r9
  unsigned int NextExpirationTimerWheelTick; // eax
  unsigned int v22; // eax
  char v23; // bp
  __int64 v24; // rdi
  char *v25; // rsi
  unsigned int v26; // r12d
  unsigned int v27; // eax
  __int64 v28; // r9
  unsigned __int16 v29; // [rsp+70h] [rbp+8h]
  char v30; // [rsp+78h] [rbp+10h] BYREF
  int v31; // [rsp+80h] [rbp+18h]
  __int64 v32; // [rsp+88h] [rbp+20h]

  v29 = a1;
  v1 = a1;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
  v3 = 0;
  result = 0LL;
  v5 = MicrosecondCount / 0x3E8;
  for ( i = v1 != 0; ; i = (unsigned __int16)v3 < v29 )
  {
    v31 = v3;
    if ( !i )
      break;
    v13 = 192LL * (unsigned __int16)v3;
    v14 = *(_QWORD *)((char *)PartitionTable + v13 + 64);
    v32 = v14;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v14) )
    {
      v15 = 0;
      RtlInitializeTimerWheelEnumeration(v14);
      TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v14);
      if ( TimerWheelEntry )
      {
        do
        {
          PartitionFromKey = TcpGetPartitionFromKey(*(_QWORD *)(TimerWheelEntry - 1096));
          if ( PartitionFromKey != (char *)PartitionTable + v13 )
          {
            v8 = *(_DWORD *)(TimerWheelEntry + 16);
            RtlCleanupTimerWheelEntry(v14, TimerWheelEntry, &v30);
            if ( v30 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v14);
              if ( !NextExpirationTimerWheelTick )
                v15 = 1;
              TcpPartitionUpdateNextExpirationTick((char *)PartitionTable + v13, NextExpirationTimerWheelTick);
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), (unsigned int)v5);
            LOBYTE(v9) = 1;
            v30 = RtlInitializeTimerWheelEntry(*((_QWORD *)PartitionFromKey + 8), TimerWheelEntry, v8, v9);
            if ( v30 )
              TcpPartitionUpdateNextExpirationTick(PartitionFromKey, *(unsigned int *)(TimerWheelEntry + 16));
          }
          TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v14);
        }
        while ( TimerWheelEntry );
        v3 = v31;
      }
      RtlEndTimerWheelEnumeration(v14);
      if ( v15 && !(unsigned __int8)RtlIsTimerWheelSuspended(v14) )
        RtlSuspendTimerWheel(v14);
    }
    v11 = v14 + 1592;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v14 + 1592) )
    {
      v16 = 0;
      RtlInitializeTimerWheelEnumeration(v14 + 1592);
      v17 = RtlEnumerateNextTimerWheelEntry(v14 + 1592);
      if ( v17 )
      {
        do
        {
          v18 = TcpGetPartitionFromKey(*(_QWORD *)(v17 - 120));
          if ( v18 != (char *)PartitionTable + v13 )
          {
            v19 = *(_DWORD *)(v17 + 16);
            RtlCleanupTimerWheelEntry(v11, v17, &v30);
            if ( v30 )
            {
              v22 = RtlGetNextExpirationTimerWheelTick(v11);
              if ( !v22 )
                v16 = 1;
              TcpPartitionUpdateNextExpirationTick((char *)PartitionTable + v13, v22);
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v18 + 8) + 1592LL) )
              RtlResumeTimerWheel(*((_QWORD *)v18 + 8) + 1592LL, (unsigned int)v5);
            LOBYTE(v20) = 1;
            v30 = RtlInitializeTimerWheelEntry(*((_QWORD *)v18 + 8) + 1592LL, v17, v19, v20);
            if ( v30 )
              TcpPartitionUpdateNextExpirationTick(v18, *(unsigned int *)(v17 + 16));
          }
          v17 = RtlEnumerateNextTimerWheelEntry(v11);
        }
        while ( v17 );
        v14 = v32;
        v3 = v31;
      }
      RtlEndTimerWheelEnumeration(v11);
      if ( v16 && !(unsigned __int8)RtlIsTimerWheelSuspended(v11) )
        RtlSuspendTimerWheel(v11);
    }
    v12 = v14 + 4720;
    result = RtlIsTimerWheelSuspended(v12);
    if ( !(_BYTE)result )
    {
      v23 = 0;
      RtlInitializeTimerWheelEnumeration(v12);
      v24 = RtlEnumerateNextTimerWheelEntry(v12);
      if ( v24 )
      {
        do
        {
          v25 = TcpGetPartitionFromKey(*(_QWORD *)(v24 - 152));
          if ( v25 != (char *)PartitionTable + v13 )
          {
            v26 = *(_DWORD *)(v24 + 16);
            RtlCleanupTimerWheelEntry(v12, v24, &v30);
            if ( v30 )
            {
              v27 = RtlGetNextExpirationTimerWheelTick(v12);
              if ( !v27 )
                v23 = 1;
              TcpPartitionUpdateNextExpirationTick((char *)PartitionTable + v13, v27);
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v25 + 8) + 4720LL) )
              RtlResumeTimerWheel(*((_QWORD *)v25 + 8) + 4720LL, (unsigned int)v5);
            LOBYTE(v28) = 1;
            v30 = RtlInitializeTimerWheelEntry(*((_QWORD *)v25 + 8) + 4720LL, v24, v26, v28);
            if ( v30 )
              TcpPartitionUpdateNextExpirationTick(v25, *(unsigned int *)(v24 + 16));
          }
          v24 = RtlEnumerateNextTimerWheelEntry(v12);
        }
        while ( v24 );
        v3 = v31;
      }
      result = RtlEndTimerWheelEnumeration(v12);
      if ( v23 )
      {
        result = RtlIsTimerWheelSuspended(v12);
        if ( !(_BYTE)result )
          result = RtlSuspendTimerWheel(v12);
      }
    }
    LOWORD(v3) = v3 + 1;
  }
  return result;
}
