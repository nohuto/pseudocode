/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1400236D0
 * Callers:
 *     Ipv6pHandleNeighborAdvertisement @ 0x140023280 (Ipv6pHandleNeighborAdvertisement.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x140023520 (Ipv4FlcReceiveNeighborAdvertisement.c)
 * Callees:
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14002169C (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppCreateAndInitializeNeighbor @ 0x140022F00 (IppCreateAndInitializeNeighbor.c)
 *     IppGetExternalScopeId @ 0x140026170 (IppGetExternalScopeId.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14008BD40 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindNeighborUnderNSLock @ 0x14008C480 (IppFindNeighborUnderNSLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x140101B00 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppTraceNeighborDiscovery @ 0x140120460 (IppTraceNeighborDiscovery.c)
 *     IppInterfaceDadEnabled @ 0x14012936C (IppInterfaceDadEnabled.c)
 *     IppNotifyNeighborResolution @ 0x1401353A4 (IppNotifyNeighborResolution.c)
 *     IppNotifyDad @ 0x140139934 (IppNotifyDad.c)
 *     IppInvalidateRouter @ 0x14018AACC (IppInvalidateRouter.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall IppHandleNeighborAdvertisement(__int64 a1, const void *a2, KSPIN_LOCK *a3, char a4, _DWORD *a5)
{
  __int64 *v5; // r14
  __int64 *v9; // rsi
  __int64 v10; // rdx
  __int64 AddressOnInterface; // r15
  _DWORD *NeighborUnderNSLock; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  __int64 updated; // r15
  char v18; // cl
  __int64 v19; // rdx
  int v20; // r8d
  _DWORD *v21; // rax
  int v22; // edi
  __int64 v23; // rdx
  int v24; // r8d
  int v25; // edi
  int v26; // esi
  int ExternalScopeId; // eax
  __int64 v28; // rax
  int v29; // eax
  _BYTE *v30; // rcx
  __int64 v31; // rcx
  unsigned __int8 v32; // r9
  size_t Size; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+28h] [rbp-D8h]
  char v35; // [rsp+70h] [rbp-90h]
  unsigned __int8 v36; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v37; // [rsp+72h] [rbp-8Eh]
  __int64 *v38; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v44[32]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = *(__int64 **)(a1 + 8);
  v41 = a1;
  v9 = *(__int64 **)(*v5 + 40);
  v38 = v9;
  v37 = *(_WORD *)(v9[2] + 6);
  v36 = *(_BYTE *)(v5[6] + 2);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *(_QWORD *)&v42.OldIrql = 0LL;
  *a5 = 0;
  LockHandle.LockQueue = 0LL;
  v42.LockQueue = 0LL;
  if ( ((unsigned int (__fastcall *)(KSPIN_LOCK *))v9[22])(a3) - 1 > 1
    || (unsigned __int8)INET_IS_ADDR_LOOPBACK(*((unsigned __int16 *)v9 + 14), a3) )
  {
    *a5 = 983;
    return;
  }
  v35 = 0;
  if ( (byte_140236828 & 0x10) != 0 )
    IppTraceNeighborDiscovery(v5, v10, a3, 14LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5 + 47, &LockHandle);
  while ( *((_DWORD *)v5 + 96) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v5, a3);
  if ( AddressOnInterface )
  {
    if ( (unsigned __int8)IppInterfaceDadEnabled(v5)
      && *(_DWORD *)(AddressOnInterface + 24) == 1
      && (!a2 || memcmp((const void *)(v5[6] + 304), a2, v36))
      && ((a4 & 0x20) != 0 && *(_WORD *)(AddressOnInterface + 136) || *(_DWORD *)(AddressOnInterface + 104) == 1) )
    {
      if ( *(_BYTE *)(AddressOnInterface + 60) != 36 )
      {
        v25 = *(unsigned __int8 *)(v5[6] + 2);
        v26 = *(unsigned __int16 *)(v9[2] + 6);
        ExternalScopeId = IppGetExternalScopeId(v5, a3);
        LODWORD(Size) = v25;
        IppNotifyDad((int)a3, v26, ExternalScopeId, (int)a2, Size);
        v9 = v38;
      }
      if ( (byte_140236824 & 0x10) != 0 )
      {
        v32 = 0;
        if ( a2 )
          v32 = *(_BYTE *)(v5[6] + 2);
        if ( v9 == (__int64 *)&Ipv4Global )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*((_BYTE *)v5 + 396) & 2) != 0) )
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&IP_DAD_FAILED_V1,
              v32,
              *((_DWORD *)v5 + 2),
              (const char *)v9[1],
              v34,
              v32,
              (__int64)a2,
              0,
              ***(_DWORD ***)(AddressOnInterface + 16),
              0LL,
              4,
              *(_DWORD *)*v5);
        }
        else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*((_BYTE *)v5 + 396) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&IP_DAD_FAILED_V1,
            *(unsigned __int16 *)(v9[2] + 6),
            *((_DWORD *)v5 + 2),
            (const char *)v9[1],
            v34,
            v32,
            (__int64)a2,
            *(unsigned __int16 *)(v9[2] + 6),
            0,
            **(_QWORD **)(AddressOnInterface + 16),
            6,
            *(_DWORD *)*v5);
        }
      }
      IppDadFailed(AddressOnInterface, 5LL);
    }
    IppDereferenceLocalAddress(AddressOnInterface);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 37, &v42);
  while ( *((_DWORD *)v5 + 76) )
    ;
  NeighborUnderNSLock = (_DWORD *)IppFindNeighborUnderNSLock(v5, v41, a3);
  if ( NeighborUnderNSLock )
    goto LABEL_11;
  v21 = (_DWORD *)IppFindNeighborUnderNSLock(v5, 0LL, a3);
  NeighborUnderNSLock = v21;
  if ( !v21 )
  {
LABEL_39:
    updated = 0LL;
    goto LABEL_23;
  }
  if ( (int)v21[7] > 1
    || (v22 = v21[6],
        IppDereferenceNeighbor(v21),
        NeighborUnderNSLock = IppCreateAndInitializeNeighbor((__int64)v5, v41, (__int64)a3, v22),
        IppInvalidateDestinationCache(*v5, v23, v24),
        NeighborUnderNSLock) )
  {
LABEL_11:
    v15 = NeighborUnderNSLock[7];
    if ( v15 != 6 && v15 )
    {
      if ( (*((_BYTE *)NeighborUnderNSLock + 81) & 0x10) != 0 )
        IppNotifyNeighborResolution(NeighborUnderNSLock);
      v16 = v5[6];
      if ( (*(_DWORD *)(v16 + 28) & 0x210) != 0x10 || !*(_BYTE *)(v16 + 2) )
      {
        v39.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)v5[14];
        *(_QWORD *)&v39.OldIrql = v44;
        v28 = v5[15];
        v40 = 0LL;
        v39.LockQueue.Lock = a3;
        v29 = (*(__int64 (__fastcall **)(struct _KLOCK_QUEUE_HANDLE *))(*(_QWORD *)(v28 + 24) + 48LL))(&v39);
        v30 = v44;
        if ( v29 )
          v30 = a2;
        a2 = v30;
      }
      LOBYTE(v14) = (a4 & 0x20) != 0;
      LOBYTE(Size) = 0;
      LOBYTE(v13) = (a4 & 0x40) != 0;
      updated = IppUpdateNeighbor(NeighborUnderNSLock, a2, v13, v14, Size);
      if ( NeighborUnderNSLock[7] > 1u && (!a2 || !memcmp((char *)NeighborUnderNSLock + v37 + 168, a2, v36)) )
      {
        v18 = *((_BYTE *)NeighborUnderNSLock + 81);
        if ( (v18 & 2) == 0 || (v35 = 1, a4 < 0) )
          v35 = 0;
        *((_BYTE *)NeighborUnderNSLock + 81) = v18 ^ (((unsigned __int8)a4 >> 6) ^ v18) & 2;
      }
      goto LABEL_23;
    }
    goto LABEL_39;
  }
  updated = 0LL;
LABEL_23:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
  if ( v35 && v38 == &Ipv6Global )
  {
    v31 = *v5 + 256;
    memset(&v39, 0, sizeof(v39));
    RtlAcquireScalableWriteLockAtDpcLevel(v31, &v39);
    IppInvalidateRouter(NeighborUnderNSLock);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((_DWORD)v38);
  if ( NeighborUnderNSLock )
    IppDereferenceNeighbor(NeighborUnderNSLock);
  if ( v35 )
    IppInvalidateDestinationCache(*v5, v19, v20);
}
