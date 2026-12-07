/*
 * XREFs of TcpPartitionGetNextExpirationTick
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPartitionGetNextExpirationTick(__int64 a1, int a2)
{
  KSPIN_LOCK *v2; // rbx
  KSPIN_LOCK *v5; // rcx
  unsigned int v6; // ebx
  bool v7; // zf
  int NextExpirationTimerWheelTick; // eax
  int v9; // edx
  int v10; // eax
  int v11; // edx
  int v12; // eax
  int v14; // edx
  int v15; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(KSPIN_LOCK **)a1;
  v5 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
  v6 = *(_DWORD *)(a1 + 160);
  if ( (int)(v6 - a2) <= 0 )
  {
    v7 = *(_BYTE *)(a1 + 164) == 0;
    *(_DWORD *)(a1 + 160) = 0;
    if ( v7 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64));
      if ( NextExpirationTimerWheelTick )
      {
        v9 = *(_DWORD *)(a1 + 160);
        if ( !v9 || NextExpirationTimerWheelTick - v9 < 0 )
        {
          *(_DWORD *)(a1 + 160) = NextExpirationTimerWheelTick;
        }
      }
      else if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64));
      }
      v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64) + 1592LL);
      if ( v10 )
      {
        v11 = *(_DWORD *)(a1 + 160);
        if ( !v11 || v10 - v11 < 0 )
        {
          *(_DWORD *)(a1 + 160) = v10;
        }
      }
      else if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 1592LL) )
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64) + 1592LL);
      }
      v12 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 64) + 4720LL);
      if ( v12 )
      {
        v14 = *(_DWORD *)(a1 + 160);
        if ( !v14 || v12 - v14 < 0 )
        {
          *(_DWORD *)(a1 + 160) = v12;
        }
      }
      else if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 4720LL) )
      {
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 64) + 4720LL);
      }
      v6 = *(_DWORD *)(a1 + 160);
      if ( v6 )
      {
        if ( (int)(v6 - a2) <= 0 )
        {
          v6 = a2 + 10;
          *(_DWORD *)(a1 + 160) = a2 + 10;
          if ( a2 == -10 )
          {
            v6 = 1;
            *(_DWORD *)(a1 + 160) = 1;
          }
        }
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      v15 = a2 + 10;
      if ( a2 == -10 )
      {
        v15 = 1;
      }
      *(_DWORD *)(a1 + 160) = v15;
      v6 = *(_DWORD *)(a1 + 160);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
