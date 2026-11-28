/*
 * XREFs of IppNeighborSetTimeout @ 0x14001C9D0
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x14001BC50 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppNeighborReachableTicks @ 0x14001B488 (IppNeighborReachableTicks.c)
 *     IppFlushDropQueue @ 0x14001B4DC (IppFlushDropQueue.c)
 *     IppPruneNeighborSet @ 0x14001B5A4 (IppPruneNeighborSet.c)
 *     IppNeighborSetNeedsPruning @ 0x14001CE24 (IppNeighborSetNeedsPruning.c)
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppStartNeighborTimer @ 0x14001E2A8 (IppStartNeighborTimer.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppSendNeighborSolicitation @ 0x14008681C (IppSendNeighborSolicitation.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 *     IppTraceNsUnderDs @ 0x140133808 (IppTraceNsUnderDs.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNeighborSetTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  unsigned int v5; // r12d
  _BYTE *v7; // r13
  _BYTE *v8; // r14
  __int64 v9; // r15
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 **v12; // rsi
  __int64 v13; // rcx
  __int64 i; // r12
  __int64 v15; // rax
  KIRQL v16; // al
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  KIRQL v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rax
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE P[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[80]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = *(_QWORD *)a1;
  v5 = a2;
  v29 = a2;
  v31 = *(_QWORD *)(v3 + 40);
  v28 = 0LL;
  memset(P, 0, sizeof(P));
  memset(v34, 0, sizeof(v34));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = 0LL;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 336))
    || *(_QWORD *)(a1 + 328)
    || a3
    || (unsigned __int8)IppNeighborSetNeedsPruning(a1 + 312) )
  {
    v7 = v34;
    v8 = P;
    v9 = 0LL;
    if ( a3 )
      *(_DWORD *)(a1 + 436) = IppNeighborReachableTicks(*(_DWORD *)(a1 + 432));
    v10 = TtFireTimerEx(*(_QWORD *)(a1 + 336), v5, &v28);
    if ( v10 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22848LL) += v10;
      IppTimerProtocolTimersProcessed += v10;
    }
    if ( v10 > 0xA )
    {
      v30 = 1uLL;
      v22 = v10;
      v23 = ExAllocatePool3(64LL, 16LL * v10, 1735290953LL, &v30, 1);
      v8 = (_BYTE *)v23;
      if ( v23 )
      {
        v7 = (_BYTE *)(v23 + 8 * v22);
        goto LABEL_13;
      }
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v24,
          L"neighbor (IPNG)");
      while ( 1 )
      {
        v26 = v28;
        if ( (__int128 *)v28 == &v28 )
          break;
        if ( *(__int128 **)(v28 + 8) != &v28 || (v27 = *(_QWORD *)v28, *(_QWORD *)(*(_QWORD *)v28 + 8LL) != (_QWORD)v28) )
LABEL_30:
          __fastfail(3u);
        *(_QWORD *)&v28 = *(_QWORD *)v28;
        *(_QWORD *)(v27 + 8) = &v28;
        TtInitializeTimer(v26);
        IppStartNeighborTimer(a1 + 312, v26 - 112, v5, *(unsigned int *)(a1 + 440));
      }
      v8 = P;
    }
    else
    {
LABEL_13:
      while ( 1 )
      {
        v11 = v28;
        if ( (__int128 *)v28 == &v28 )
          break;
        if ( *(__int128 **)(v28 + 8) != &v28 )
          goto LABEL_30;
        v15 = *(_QWORD *)v28;
        if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != (_QWORD)v28 )
          goto LABEL_30;
        *(_QWORD *)&v28 = *(_QWORD *)v28;
        *(_QWORD *)(v15 + 8) = &v28;
        v16 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
        v17 = *(_QWORD *)(v11 + 40);
        v18 = (_QWORD *)(v11 + 40);
        v19 = v16;
        if ( v17 != v11 + 40 )
        {
          if ( *(_QWORD **)(v17 + 8) != v18 )
            goto LABEL_30;
          v25 = *(_QWORD **)(v11 + 48);
          if ( (_QWORD *)*v25 != v18 )
            goto LABEL_30;
          *v25 = v17;
          *(_QWORD *)(v17 + 8) = v25;
          *(_QWORD *)(v11 + 48) = v18;
          *v18 = v18;
          IppDereferenceNeighbor((PVOID)(v11 - 112));
        }
        KeReleaseSpinLock(&IppNSWorkItemLock, v19);
        v5 = v29;
        v20 = v29;
        *(_QWORD *)&v8[8 * v9] = v11 - 112;
        v21 = IppNeighborTimeout(v11 - 112, v20);
        *(_QWORD *)&v7[8 * v9] = v21;
        if ( v21 )
        {
          IppReferenceNeighborEx(*(_QWORD *)&v8[8 * v9], 1);
          v9 = (unsigned int)(v9 + 1);
        }
      }
    }
    v12 = *(__int64 ***)(a1 + 328);
    *(_QWORD *)(a1 + 328) = 0LL;
    IppPruneNeighborSet(a1, v5);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    for ( i = 0LL; (unsigned int)i < (unsigned int)v9; i = (unsigned int)(i + 1) )
    {
      if ( IsSystemInDs )
        IppTraceNsUnderDs(2LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      LOBYTE(v13) = 1;
      IppSendNeighborSolicitation(v13, *(_QWORD *)&v8[8 * i], *(_QWORD *)&v7[8 * i]);
      IppDereferenceNeighbor(*(PVOID *)&v8[8 * i]);
      IppDereferenceLocalAddress(*(_QWORD *)&v7[8 * i]);
    }
    if ( v8 != P )
      ExFreePoolWithTag(v8, 0);
    if ( v12 )
      IppFlushDropQueue(v31, v12, 1);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  }
}
