/*
 * XREFs of IppDadAnnouncementTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppDereferenceLocalAddress
 *     IppInterfaceDadEnabled
 *     IppSendUnsolicitedNeighborAdvertisement
 *     IppStartDadAnnouncementTimer
 *     memset
 *     TtInitializeTimer
 *     TtStopTimer
 */

void __fastcall IppDadAnnouncementTimeout(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  _BYTE *Pool2; // rsi
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 j; // r15
  __int64 v10; // rax
  _QWORD *i; // r14
  _QWORD *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r12
  __int128 v17; // [rsp+20h] [rbp-69h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-51h] BYREF
  _BYTE P[80]; // [rsp+50h] [rbp-39h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = 0LL;
  memset(P, 0, sizeof(P));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  v4 = *(_QWORD *)(a1 + 704);
  *((_QWORD *)&v17 + 1) = &v17;
  v5 = 0;
  *(_QWORD *)&v17 = &v17;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v4) )
  {
    if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v4, a2) )
    {
      for ( i = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v4); i; i = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v4) )
      {
        TtStopTimer(v4, (__int64)i);
        v13 = (_QWORD *)*((_QWORD *)&v17 + 1);
        if ( **((__int128 ***)&v17 + 1) != &v17 )
        {
LABEL_21:
          __fastfail(3u);
        }
        i[1] = *((_QWORD *)&v17 + 1);
        *i = &v17;
        ++v5;
        *v13 = i;
        *((_QWORD *)&v17 + 1) = i;
      }
    }
  }
  if ( v5 > 0xA )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v5, 'gnpI');
    if ( !Pool2 )
    {
      while ( 1 )
      {
        v14 = v17;
        if ( (__int128 *)v17 == &v17 )
        {
          break;
        }
        if ( *(__int128 **)(v17 + 8) != &v17 )
        {
          goto LABEL_21;
        }
        v15 = *(_QWORD *)v17;
        if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != (_QWORD)v17 )
        {
          goto LABEL_21;
        }
        *(_QWORD *)&v17 = *(_QWORD *)v17;
        *(_QWORD *)(v15 + 8) = &v17;
        TtInitializeTimer(v14);
        IppStartDadAnnouncementTimer(a1, v14 - 144, a2, 1);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_12;
    }
  }
  else
  {
    Pool2 = P;
  }
  v7 = 0LL;
  while ( 1 )
  {
    v8 = v17;
    if ( (__int128 *)v17 == &v17 )
    {
      break;
    }
    if ( *(__int128 **)(v17 + 8) != &v17 )
    {
      goto LABEL_21;
    }
    v10 = *(_QWORD *)v17;
    if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != (_QWORD)v17 )
    {
      goto LABEL_21;
    }
    *(_QWORD *)&v17 = *(_QWORD *)v17;
    *(_QWORD *)(v10 + 8) = &v17;
    CarAcquireCacheAwareReference(*(_QWORD *)(v8 - 112), 1);
    TtInitializeTimer(v8);
    *(_QWORD *)&Pool2[8 * v7] = v8 - 144;
    v7 = (unsigned int)(v7 + 1);
    if ( (*(_DWORD *)(v8 - 4))-- != 1 )
    {
      IppStartDadAnnouncementTimer(a1, v8 - 144, a2, 4);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  for ( j = 0LL; (unsigned int)j < (unsigned int)v7; j = (unsigned int)(j + 1) )
  {
    v16 = *(_QWORD *)&Pool2[8 * j];
    if ( IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 395) & 2) != 0 )
    {
      IppSendUnsolicitedNeighborAdvertisement(v16);
    }
    IppDereferenceLocalAddress(v16);
  }
  if ( Pool2 != P )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v5 )
  {
LABEL_12:
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22840LL) += v5;
    IppTimerProtocolTimersProcessed += v5;
  }
}
