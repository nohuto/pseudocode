/*
 * XREFs of TcpRepartitionTimerWheels
 * Callers:
 *     TcpRepartitionState
 * Callees:
 *     TcpGetPartitionFromKey
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall TcpRepartitionTimerWheels(unsigned __int16 a1)
{
  unsigned int LockArray_high; // ecx
  unsigned __int64 MicrosecondCount; // r14
  int v4; // r13d
  __int64 result; // rax
  unsigned __int64 v6; // r14
  bool i; // cf
  __int64 *PartitionFromKey; // rsi
  unsigned int v9; // r12d
  __int64 v10; // r9
  __int64 TimerWheelEntry; // rdi
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r15
  __int64 v15; // rbx
  char v16; // bp
  char v17; // r12
  __int64 v18; // rsi
  char *v19; // rbp
  unsigned int v20; // r13d
  __int64 v21; // r9
  int NextExpirationTimerWheelTick; // edx
  int v23; // edx
  char v24; // bp
  __int64 v25; // rdi
  char *v26; // rsi
  unsigned int v27; // r12d
  int v28; // edx
  __int64 v29; // r9
  char v31; // [rsp+78h] [rbp+10h] BYREF
  int v32; // [rsp+80h] [rbp+18h]
  __int64 v33; // [rsp+88h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = 0;
  result = 0LL;
  v6 = MicrosecondCount / 0x3E8;
  for ( i = a1 != 0; ; i = (unsigned __int16)v4 < a1 )
  {
    v32 = v4;
    if ( !i )
    {
      break;
    }
    v14 = 192LL * (unsigned __int16)v4;
    v15 = *(_QWORD *)((char *)PartitionTable + v14 + 64);
    v33 = v15;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v15) )
    {
      v16 = 0;
      RtlInitializeTimerWheelEnumeration(v15);
      TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v15);
      if ( TimerWheelEntry )
      {
        do
        {
          PartitionFromKey = (__int64 *)TcpGetPartitionFromKey(*(_QWORD *)(TimerWheelEntry - 1096));
          if ( PartitionFromKey != (__int64 *)((char *)PartitionTable + v14) )
          {
            v9 = *(_DWORD *)(TimerWheelEntry + 16);
            RtlCleanupTimerWheelEntry(v15, TimerWheelEntry, (__int64)&v31);
            if ( v31 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v15);
              if ( !NextExpirationTimerWheelTick )
              {
                v16 = 1;
              }
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v14, NextExpirationTimerWheelTick);
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(PartitionFromKey[8]) )
            {
              RtlResumeTimerWheel(PartitionFromKey[8], (unsigned int)v6);
            }
            LOBYTE(v10) = 1;
            v31 = RtlInitializeTimerWheelEntry(PartitionFromKey[8], TimerWheelEntry, v9, v10);
            if ( v31 )
            {
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *(_DWORD *)(TimerWheelEntry + 16));
            }
          }
          TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v15);
        }
        while ( TimerWheelEntry );
        v4 = v32;
      }
      RtlEndTimerWheelEnumeration(v15);
      if ( v16 && !(unsigned __int8)RtlIsTimerWheelSuspended(v15) )
      {
        RtlSuspendTimerWheel(v15);
      }
    }
    v12 = v15 + 1592;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v15 + 1592) )
    {
      v17 = 0;
      RtlInitializeTimerWheelEnumeration(v15 + 1592);
      v18 = RtlEnumerateNextTimerWheelEntry(v15 + 1592);
      if ( v18 )
      {
        do
        {
          v19 = TcpGetPartitionFromKey(*(_QWORD *)(v18 - 120));
          if ( v19 != (char *)PartitionTable + v14 )
          {
            v20 = *(_DWORD *)(v18 + 16);
            RtlCleanupTimerWheelEntry(v12, v18, (__int64)&v31);
            if ( v31 )
            {
              v23 = RtlGetNextExpirationTimerWheelTick(v12);
              if ( !v23 )
              {
                v17 = 1;
              }
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v14, v23);
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v19 + 8) + 1592LL) )
            {
              RtlResumeTimerWheel(*((_QWORD *)v19 + 8) + 1592LL, (unsigned int)v6);
            }
            LOBYTE(v21) = 1;
            v31 = RtlInitializeTimerWheelEntry(*((_QWORD *)v19 + 8) + 1592LL, v18, v20, v21);
            if ( v31 )
            {
              TcpPartitionUpdateNextExpirationTick((__int64)v19, *(_DWORD *)(v18 + 16));
            }
          }
          v18 = RtlEnumerateNextTimerWheelEntry(v12);
        }
        while ( v18 );
        v15 = v33;
        v4 = v32;
      }
      RtlEndTimerWheelEnumeration(v12);
      if ( v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(v12) )
      {
        RtlSuspendTimerWheel(v12);
      }
    }
    v13 = v15 + 4720;
    result = RtlIsTimerWheelSuspended(v13);
    if ( !(_BYTE)result )
    {
      v24 = 0;
      RtlInitializeTimerWheelEnumeration(v13);
      v25 = RtlEnumerateNextTimerWheelEntry(v13);
      if ( v25 )
      {
        do
        {
          v26 = TcpGetPartitionFromKey(*(_QWORD *)(v25 - 152));
          if ( v26 != (char *)PartitionTable + v14 )
          {
            v27 = *(_DWORD *)(v25 + 16);
            RtlCleanupTimerWheelEntry(v13, v25, (__int64)&v31);
            if ( v31 )
            {
              v28 = RtlGetNextExpirationTimerWheelTick(v13);
              if ( !v28 )
              {
                v24 = 1;
              }
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v14, v28);
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v26 + 8) + 4720LL) )
            {
              RtlResumeTimerWheel(*((_QWORD *)v26 + 8) + 4720LL, (unsigned int)v6);
            }
            LOBYTE(v29) = 1;
            v31 = RtlInitializeTimerWheelEntry(*((_QWORD *)v26 + 8) + 4720LL, v25, v27, v29);
            if ( v31 )
            {
              TcpPartitionUpdateNextExpirationTick((__int64)v26, *(_DWORD *)(v25 + 16));
            }
          }
          v25 = RtlEnumerateNextTimerWheelEntry(v13);
        }
        while ( v25 );
        v4 = v32;
      }
      result = RtlEndTimerWheelEnumeration(v13);
      if ( v24 )
      {
        result = RtlIsTimerWheelSuspended(v13);
        if ( !(_BYTE)result )
        {
          result = RtlSuspendTimerWheel(v13);
        }
      }
    }
    LOWORD(v4) = v4 + 1;
  }
  return result;
}
