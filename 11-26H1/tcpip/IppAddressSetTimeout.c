/*
 * XREFs of IppAddressSetTimeout @ 0x14001CE50
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x14001BC50 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     IppStartUnicastAddressTimer @ 0x14011E114 (IppStartUnicastAddressTimer.c)
 *     IppSendDadSolicitation @ 0x140120390 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1401286DC (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppInterfaceDadEnabled @ 0x14012936C (IppInterfaceDadEnabled.c)
 *     IppRestartDadAnnouncements @ 0x14012C744 (IppRestartDadAnnouncements.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  _BYTE *Pool2; // r14
  _BYTE *v5; // r15
  unsigned int v6; // eax
  __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 j; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 *v16; // rax
  __int64 **v17; // rcx
  unsigned int i; // r13d
  __int64 v19; // rdi
  bool v20; // zf
  __int64 v21; // r12
  __int64 *v22; // rdx
  __int64 *v23; // rdi
  __int64 *v24; // rcx
  unsigned int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 *v28; // [rsp+30h] [rbp-D0h]
  __int128 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v30; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE P[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[80]; // [rsp+C0h] [rbp-40h] BYREF

  memset(P, 0, sizeof(P));
  Pool2 = P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  memset(v33, 0, sizeof(v33));
  v5 = v33;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v6 = TtFireTimerEx(*(_QWORD *)(a1 + 696), a2, &v29);
  v7 = v6;
  if ( v6 <= 0xA
    || (Pool2 = (_BYTE *)ExAllocatePool2(64LL, 8LL * v6, 1735290953LL),
        v13 = ExAllocatePool2(64LL, 8 * v7, 1735290953LL),
        v5 = (_BYTE *)v13,
        Pool2)
    && v13 )
  {
    v8 = (__int64 *)v29;
    v9 = 0LL;
    v25 = 0;
    v26 = 0;
    if ( (__int128 *)v29 == &v29 )
      goto LABEL_5;
    do
    {
      v16 = (__int64 *)*v8;
      v28 = (__int64 *)*v8;
      if ( *((_BYTE *)v8 - 52) == 36 )
      {
        if ( (__int64 *)v16[1] != v8 || (v17 = (__int64 **)v8[1], *v17 != v8) )
LABEL_28:
          __fastfail(3u);
        *v17 = v16;
        v16[1] = (__int64)v17;
        v30 = v8 - 14;
        TtInitializeTimer(v8);
        if ( *((_WORD *)v8 + 12) )
        {
          CarAcquireCacheAwareReference(*(v8 - 10), 1);
          v20 = (*((_WORD *)v8 + 12))-- == 1;
          if ( v20 )
          {
            v23 = v30;
            v24 = v30;
            *(_DWORD *)(a1 + 488) = 0;
            IppDadComplete(v24, a2, 3LL);
            *(_QWORD *)&v5[8 * v9] = v23;
            v9 = (unsigned int)(v9 + 1);
            v26 = v9;
            IppRestartDadAnnouncements(a1, v23, a2);
          }
          else
          {
            v22 = v30;
            *(_QWORD *)&Pool2[8 * v25++] = v30;
            IppStartUnicastAddressTimer(a1, v22, a2, *(unsigned int *)(a1 + 492));
          }
        }
        else
        {
          IppHandleAddressLifetimeTimeout(v30, a2);
        }
        v16 = v28;
      }
      v8 = v16;
    }
    while ( v16 != (__int64 *)&v29 );
LABEL_5:
    while ( 1 )
    {
      v10 = v29;
      if ( (__int128 *)v29 == &v29 )
        break;
      if ( *(__int128 **)(v29 + 8) != &v29 )
        goto LABEL_28;
      v12 = *(_QWORD *)v29;
      if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != (_QWORD)v29 )
        goto LABEL_28;
      *(_QWORD *)&v29 = *(_QWORD *)v29;
      *(_QWORD *)(v12 + 8) = &v29;
      v27 = v10 - 112;
      TtInitializeTimer(v10);
      if ( *(_WORD *)(v10 + 24) )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v10 - 80), 1);
        v20 = (*(_WORD *)(v10 + 24))-- == 1;
        if ( v20 )
        {
          *(_DWORD *)(a1 + 488) = 0;
          IppDadComplete(v27, a2, 3LL);
          *(_QWORD *)&v5[8 * v9] = v27;
          v9 = (unsigned int)(v9 + 1);
          v26 = v9;
          IppRestartDadAnnouncements(a1, v27, a2);
        }
        else
        {
          *(_QWORD *)&Pool2[8 * v25++] = v27;
          IppStartUnicastAddressTimer(a1, v27, a2, *(unsigned int *)(a1 + 492));
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v27, a2);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v25 )
    {
      for ( i = 0; i < v25; ++i )
      {
        v19 = *(_QWORD *)&Pool2[8 * i];
        IppSendDadSolicitation(v19);
        IppDereferenceLocalAddress(v19);
      }
      LODWORD(v9) = v26;
    }
    for ( j = 0LL; (unsigned int)j < (unsigned int)v9; j = (unsigned int)(j + 1) )
    {
      v21 = *(_QWORD *)&v5[8 * j];
      if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 395) & 2) != 0 )
        IppSendUnsolicitedNeighborAdvertisement(v21);
      IppDereferenceLocalAddress(v21);
    }
  }
  else
  {
    while ( 1 )
    {
      v14 = v29;
      if ( (__int128 *)v29 == &v29 )
        break;
      if ( *(__int128 **)(v29 + 8) != &v29 )
        goto LABEL_28;
      v15 = *(_QWORD *)v29;
      if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != (_QWORD)v29 )
        goto LABEL_28;
      *(_QWORD *)&v29 = *(_QWORD *)v29;
      *(_QWORD *)(v15 + 8) = &v29;
      TtInitializeTimer(v14);
      IppStartUnicastAddressTimer(a1, v14 - 112, a2, 1LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( Pool2 != P && Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  if ( v5 != v33 && v5 )
    ExFreePoolWithTag(v5, 0);
  if ( (_DWORD)v7 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22840LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
}
