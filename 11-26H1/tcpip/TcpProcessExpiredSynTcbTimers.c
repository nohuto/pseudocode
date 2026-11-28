/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x140046570
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpStartTimerSynTcb @ 0x14002AC5C (TcpStartTimerSynTcb.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140136C54 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x140166764 (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(KSPIN_LOCK **a1, unsigned int a2)
{
  KSPIN_LOCK *v2; // rbx
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK *v6; // rcx
  KSPIN_LOCK *v7; // rbx
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v9; // r12
  KSPIN_LOCK *v10; // rsi
  KSPIN_LOCK *v11; // rcx
  KSPIN_LOCK *v12; // rbp
  KSPIN_LOCK *v13; // r14
  __int64 v14; // rdx
  int v15; // eax
  char v16; // r15
  char v17; // al
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rdx
  KSPIN_LOCK v21; // rax
  __int64 v22; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  v5 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1[8] + 590) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v6 = a1[8];
    if ( (int)(a2 - *((_DWORD *)v6 + 1181)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
    }
    else
    {
      v7 = 0LL;
      RtlUpdateCurrentTimerWheelTick(v6 + 590, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1[8] + 590);
      if ( NextExpiredTimerWheelEntry )
      {
        v7 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 184);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 176)) <= 1 )
          __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v7 )
      {
        v9 = v7;
        v10 = v7;
        v11 = v7;
        v12 = v7;
        v13 = v7;
        v7 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v11);
        v15 = *((_DWORD *)v9 + 51);
        v16 = 0;
        if ( v15 && v15 - *((_DWORD *)v9 + 50) <= 0 )
        {
          v18 = *((_BYTE *)v12 + 136) == 1;
          *((_DWORD *)v13 + 51) = 0;
          if ( v18 )
          {
            TcpCloseSynTcb(v10);
          }
          else
          {
            v19 = *((unsigned __int8 *)v12 + 137);
            *((_BYTE *)v12 + 137) = v19 + 1;
            if ( (_BYTE)v19 == *((_BYTE *)v12 + 174) )
            {
              LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
              v20 = 3 * v19;
              v21 = v12[9];
              ++*(_DWORD *)(*(_QWORD *)(v21 + 128) + (v20 << 6) + 8);
              LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
              --*(_DWORD *)(*(_QWORD *)(v12[9] + 128) + 192 * v21 + 76);
              TcpCloseSynTcb(v10);
            }
            else if ( SynDropRate )
            {
              TcpStartTimerSynTcb((__int64)v10, v14, *((unsigned __int16 *)v12 + 86) << (v19 + 1));
              KeReleaseSpinLockFromDpcLevel(v10);
            }
            else
            {
              v16 = 1;
              TcpRetransmitSynTcbSend(v10);
            }
          }
          KeAcquireSpinLockAtDpcLevel(v10);
        }
        RtlAcquireWriteLockAtDpcLevel(*a1, &LockHandle);
        if ( (*((_BYTE *)v12 + 138) & 1) != 0 )
        {
          if ( v16 )
          {
            v17 = *((_BYTE *)v12 + 139);
            if ( (v17 & 1) == 0 )
            {
              *((_BYTE *)v12 + 139) = v17 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(a1[8] + 590, v10 + 23);
        v22 = RtlGetNextExpiredTimerWheelEntry(a1[8] + 590);
        if ( v22 )
        {
          v7 = (KSPIN_LOCK *)(v22 - 184);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v22 - 176)) <= 1 )
            __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel(v10);
        TcpDereferenceSynTcb(v10);
      }
    }
  }
}
