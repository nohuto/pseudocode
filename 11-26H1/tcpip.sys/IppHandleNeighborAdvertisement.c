/*
 * XREFs of IppHandleNeighborAdvertisement
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement
 *     Ipv6pHandleNeighborAdvertisement
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateAndInitializeNeighbor
 *     IppDadFailed
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindNeighborUnderNSLock
 *     IppFragmentPackets
 *     IppGetExternalScopeId
 *     IppInterfaceDadEnabled
 *     IppInvalidateDestinationCache
 *     IppInvalidateRouter
 *     IppNotifyDad
 *     IppNotifyNeighborResolution
 *     IppTraceNeighborDiscovery
 *     IppUpdateNeighbor
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, const void *a2, _WORD *a3, char a4, _DWORD *a5)
{
  __int64 Blink; // r14
  __int64 *v9; // rsi
  const void *v10; // rdx
  PVOID *AddressOnInterface; // r15
  _DWORD *NeighborUnderNSLock; // rsi
  int v13; // eax
  __int64 v14; // rcx
  _QWORD *updated; // r15
  char v16; // cl
  __int64 v17; // rdx
  __int64 v18; // r8
  _LIST_ENTRY **v19; // rax
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // edi
  unsigned int v24; // esi
  int ExternalScopeId; // eax
  __int64 v26; // rax
  int v27; // eax
  _BYTE *v28; // rcx
  __int64 v29; // rcx
  unsigned __int8 v30; // r9
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v32; // [rsp+28h] [rbp-D8h]
  char v33; // [rsp+70h] [rbp-90h]
  unsigned __int8 v34; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v35; // [rsp+72h] [rbp-8Eh]
  __int64 *v36; // [rsp+80h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  _LIST_ENTRY *v39; // [rsp+A8h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE v40; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v42[32]; // [rsp+E0h] [rbp-20h] BYREF

  Blink = (__int64)a1->Blink;
  v39 = a1;
  v9 = *(__int64 **)(*(_QWORD *)Blink + 40LL);
  v36 = v9;
  v35 = *(_WORD *)(v9[2] + 6);
  v34 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *(_QWORD *)&v40.OldIrql = 0LL;
  *a5 = 0;
  LockHandle.LockQueue = 0LL;
  v40.LockQueue = 0LL;
  if ( ((unsigned int (__fastcall *)(_WORD *))v9[22])(a3) - 1 > 1 || INET_IS_ADDR_LOOPBACK(*((_WORD *)v9 + 14), a3) )
  {
    *a5 = 983;
    return;
  }
  v33 = 0;
  if ( (unk_140236828 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v10, a3, 14);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 376), &LockHandle);
  while ( *(_DWORD *)(Blink + 384) )
  {
    ;
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((_QWORD *)Blink, (char *)a3);
  if ( AddressOnInterface )
  {
    if ( IppInterfaceDadEnabled(Blink)
      && *((_DWORD *)AddressOnInterface + 6) == 1
      && (!a2 || memcmp((const void *)(*(_QWORD *)(Blink + 48) + 304LL), a2, v34))
      && ((a4 & 0x20) != 0 && *((_WORD *)AddressOnInterface + 68) || *((_DWORD *)AddressOnInterface + 26) == 1) )
    {
      if ( *((_BYTE *)AddressOnInterface + 60) != 36 )
      {
        v23 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL);
        v24 = *(unsigned __int16 *)(v9[2] + 6);
        ExternalScopeId = IppGetExternalScopeId((_DWORD *)Blink, a3);
        LODWORD(Size) = v23;
        IppNotifyDad((__int64)a3, v24, ExternalScopeId, (__int64)a2, Size);
        v9 = v36;
      }
      if ( (unk_140236824 & 0x10) != 0 )
      {
        v30 = 0;
        if ( a2 )
        {
          v30 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
        }
        if ( v9 == (__int64 *)&Ipv4Global )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_DAD_FAILED_V1,
              v30,
              *(_DWORD *)(Blink + 8),
              (const char *)v9[1],
              v32,
              v30,
              (__int64)a2,
              0,
              **(_DWORD **)AddressOnInterface[2],
              0LL,
              4,
              **(_DWORD **)Blink);
          }
        }
        else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_DAD_FAILED_V1,
            *(unsigned __int16 *)(v9[2] + 6),
            *(_DWORD *)(Blink + 8),
            (const char *)v9[1],
            v32,
            v30,
            (__int64)a2,
            *(unsigned __int16 *)(v9[2] + 6),
            0,
            *(_QWORD *)AddressOnInterface[2],
            6,
            **(_DWORD **)Blink);
        }
      }
      IppDadFailed((__int64)AddressOnInterface, 5);
    }
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v40);
  while ( *(_DWORD *)(Blink + 304) )
  {
    ;
  }
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64 *)Blink, v39, a3);
  if ( NeighborUnderNSLock )
  {
    goto LABEL_11;
  }
  v19 = IppFindNeighborUnderNSLock((__int64 *)Blink, 0LL, a3);
  NeighborUnderNSLock = v19;
  if ( !v19 )
  {
LABEL_39:
    updated = 0LL;
    goto LABEL_23;
  }
  if ( *((int *)v19 + 7) > 1
    || (v20 = *((_DWORD *)v19 + 6),
        IppDereferenceNeighbor((volatile signed __int64 *)v19),
        NeighborUnderNSLock = IppCreateAndInitializeNeighbor(Blink, (__int64)v39, a3, v20),
        IppInvalidateDestinationCache(*(_QWORD *)Blink, v21, v22),
        NeighborUnderNSLock) )
  {
LABEL_11:
    v13 = NeighborUnderNSLock[7];
    if ( v13 != 6 && v13 )
    {
      if ( (*((_BYTE *)NeighborUnderNSLock + 81) & 0x10) != 0 )
      {
        IppNotifyNeighborResolution((__int64)NeighborUnderNSLock);
      }
      v14 = *(_QWORD *)(Blink + 48);
      if ( (*(_DWORD *)(v14 + 28) & 0x210) != 0x10 || !*(_BYTE *)(v14 + 2) )
      {
        v37.LockQueue.Next = *(_KSPIN_LOCK_QUEUE **)(Blink + 112);
        *(_QWORD *)&v37.OldIrql = v42;
        v26 = *(_QWORD *)(Blink + 120);
        v38 = 0LL;
        v37.LockQueue.Lock = (PKSPIN_LOCK)a3;
        v27 = (*(__int64 (__fastcall **)(_KLOCK_QUEUE_HANDLE *))(*(_QWORD *)(v26 + 24) + 48LL))(&v37);
        v28 = v42;
        if ( v27 )
        {
          v28 = a2;
        }
        a2 = v28;
      }
      updated = (_QWORD *)IppUpdateNeighbor(
                            (__int64)NeighborUnderNSLock,
                            (const UCHAR *)a2,
                            (a4 & 0x40) != 0,
                            (a4 & 0x20) != 0,
                            0);
      if ( NeighborUnderNSLock[7] > 1u && (!a2 || !memcmp((char *)NeighborUnderNSLock + v35 + 168, a2, v34)) )
      {
        v16 = *((_BYTE *)NeighborUnderNSLock + 81);
        if ( (v16 & 2) == 0 || (v33 = 1, a4 < 0) )
        {
          v33 = 0;
        }
        *((_BYTE *)NeighborUnderNSLock + 81) = v16 ^ (((unsigned __int8)a4 >> 6) ^ v16) & 2;
      }
      goto LABEL_23;
    }
    goto LABEL_39;
  }
  updated = 0LL;
LABEL_23:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
  if ( v33 && v36 == &Ipv6Global )
  {
    v29 = *(_QWORD *)Blink + 256LL;
    memset(&v37, 0, sizeof(v37));
    RtlAcquireScalableWriteLockAtDpcLevel(v29, &v37);
    IppInvalidateRouter((__int64)NeighborUnderNSLock);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
  {
    IppFragmentPackets((__int64)v36, updated);
  }
  if ( NeighborUnderNSLock )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
  }
  if ( v33 )
  {
    IppInvalidateDestinationCache(*(_QWORD *)Blink, v17, v18);
  }
}
