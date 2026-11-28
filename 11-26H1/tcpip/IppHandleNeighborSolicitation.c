/*
 * XREFs of IppHandleNeighborSolicitation @ 0x14008B760
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14008B520 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14002169C (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppGetExternalScopeId @ 0x140026170 (IppGetExternalScopeId.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14008BD40 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetProxyLocalAddress @ 0x14008C130 (IppGetProxyLocalAddress.c)
 *     IppFindNeighborUnderNSLock @ 0x14008C480 (IppFindNeighborUnderNSLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400FB0F0 (IppUpdateAddressTypeUnderLock.c)
 *     IsLocalUnicastAddressOptimistic @ 0x1400FB2A0 (IsLocalUnicastAddressOptimistic.c)
 *     IppTraceNeighborDiscovery @ 0x140120460 (IppTraceNeighborDiscovery.c)
 *     IppInterfaceDadEnabled @ 0x14012936C (IppInterfaceDadEnabled.c)
 *     IppNotifyDad @ 0x140139934 (IppNotifyDad.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(
        __int64 a1,
        const UCHAR *a2,
        const IN_ADDR *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 v5; // rbx
  const IN_ADDR *v9; // r13
  __int64 v10; // r15
  char v11; // al
  _QWORD *v12; // rsi
  __int64 AddressOnInterface; // r14
  volatile signed __int64 *NeighborUnderNSLock; // rbx
  int v16; // esi
  const UCHAR *v17; // r9
  unsigned int v18; // ecx
  __int64 updated; // rax
  unsigned int v20; // edi
  __int64 NeighborUnderLock; // rax
  volatile signed __int64 *v22; // rsi
  _QWORD *v23; // rdi
  __int64 v24; // r10
  int v25; // edi
  _WORD *v26; // rbp
  int v27; // esi
  int ExternalScopeId; // eax
  unsigned __int8 v29; // r9
  size_t Size; // [rsp+20h] [rbp-C8h]
  __int64 v31; // [rsp+28h] [rbp-C0h]
  int v32[2]; // [rsp+70h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+98h] [rbp-50h] BYREF
  unsigned int v37; // [rsp+110h] [rbp+28h]

  v5 = *(_QWORD *)(a1 + 8);
  v9 = a3;
  v10 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v34, 0, sizeof(v34));
  *a5 = 0;
  v37 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v10 + 176))(a3);
  if ( v37 > 1
    || (*(_WORD *)(v10 + 28) == 23
      ? (v11 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v9))
      : (v11 = v9->S_un.S_un_b.s_b1 == 127),
        v11) )
  {
    *a5 = 961;
    return 0LL;
  }
  v12 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 376), &LockHandle);
  while ( *(_DWORD *)(v5 + 384) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v5, a4);
  if ( !AddressOnInterface )
  {
    AddressOnInterface = IppGetProxyLocalAddress(v5, a4);
    if ( !AddressOnInterface )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v34);
      while ( *(_DWORD *)(v5 + 304) )
        ;
      NeighborUnderNSLock = (volatile signed __int64 *)IppFindNeighborUnderNSLock(v5, a1, a4);
      if ( !NeighborUnderNSLock )
      {
LABEL_12:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v12 )
          IppFragmentPackets(v10, v12);
        *a5 = 991;
        return 0LL;
      }
      if ( v37 )
      {
        if ( (int *)v10 != &Ipv4Global
          || !v9
          || !a4
          || memcmp(v9, a4, *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL)) )
        {
          goto LABEL_35;
        }
        updated = IppUpdateNeighbor((__int64)NeighborUnderNSLock, a2, 0, 1, 0);
      }
      else
      {
        updated = IppUpdateNeighbor((__int64)NeighborUnderNSLock, 0LL, 0, 0, 1);
      }
      v12 = (_QWORD *)updated;
LABEL_35:
      IppDereferenceNeighbor(NeighborUnderNSLock);
      goto LABEL_12;
    }
  }
  v16 = *(_DWORD *)(AddressOnInterface + 24);
  if ( (unsigned int)(v16 - 1) > 1 )
    goto LABEL_27;
  v17 = a2;
  if ( !a2 )
    goto LABEL_20;
  if ( (*(_BYTE *)(v5 + 397) & 0x20) != 0 )
  {
    v18 = v37;
    if ( !v37 && v16 == 1 )
    {
      if ( *(_DWORD *)(AddressOnInterface + 104) == 1
        || (unsigned __int8)IsLocalUnicastAddressOptimistic(AddressOnInterface) )
      {
        goto LABEL_49;
      }
      v18 = 0;
    }
    if ( (int *)v10 != &Ipv4Global || v9->S_un.S_addr != *a4 )
      goto LABEL_21;
  }
LABEL_49:
  if ( !memcmp(v17, (const void *)(*(_QWORD *)(v5 + 48) + 304LL), *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 2LL)) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress(AddressOnInterface);
    *a5 = 985;
    return 0LL;
  }
  v17 = a2;
LABEL_20:
  v18 = v37;
LABEL_21:
  *(_QWORD *)v32 = v17;
  if ( (int *)v10 == &Ipv4Global && v9->S_un.S_addr == *a4 )
  {
    v9 = &in4addr_any;
    a2 = 0LL;
    v18 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v10 + 176))(&in4addr_any);
    v17 = 0LL;
    v37 = v18;
  }
  if ( (byte_140236828 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(v5, v9, a4, 12LL);
    v18 = v37;
    v17 = a2;
  }
  if ( v16 == 1 )
  {
    if ( !v18 )
    {
      if ( (unsigned __int8)IppInterfaceDadEnabled(v5)
        && (*(_DWORD *)(AddressOnInterface + 104) == 1
         || (unsigned __int8)IsLocalUnicastAddressOptimistic(AddressOnInterface)) )
      {
        if ( *(_BYTE *)(AddressOnInterface + 60) != 36 )
        {
          v25 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 2LL);
          v26 = **(_WORD ***)(AddressOnInterface + 16);
          v27 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
          ExternalScopeId = IppGetExternalScopeId((_DWORD *)v5, v26);
          LODWORD(Size) = v25;
          IppNotifyDad((int)v26, v27, ExternalScopeId, v32[0], Size);
          v24 = *(_QWORD *)v32;
        }
        if ( (byte_140236824 & 0x10) != 0 )
        {
          v29 = 0;
          if ( v24 )
            v29 = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 2LL);
          if ( (int *)v10 == &Ipv4Global )
          {
            if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v5 + 396) & 2) != 0) )
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&IP_DAD_FAILED_V1,
                v29,
                *(_DWORD *)(v5 + 8),
                *(const char **)(v10 + 8),
                v31,
                v29,
                v24,
                0,
                ***(_DWORD ***)(AddressOnInterface + 16),
                0LL,
                4,
                **(_DWORD **)v5);
          }
          else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v5 + 396) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&IP_DAD_FAILED_V1,
              *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL),
              *(_DWORD *)(v5 + 8),
              *(const char **)(v10 + 8),
              v31,
              v29,
              v24,
              *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL),
              0,
              **(_QWORD **)(AddressOnInterface + 16),
              6,
              **(_DWORD **)v5);
          }
        }
        IppDadFailed(AddressOnInterface, 4LL);
        v17 = a2;
      }
      v18 = v37;
    }
    if ( *(int *)(AddressOnInterface + 104) < 3 )
    {
LABEL_27:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(AddressOnInterface);
      *a5 = 983;
      return 0LL;
    }
  }
  if ( v18 && v17 )
  {
    v20 = IppUpdateAddressTypeUnderLock(v5, v9, v18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v34);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v5, a1, v9, v20);
    v22 = (volatile signed __int64 *)NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      v23 = (_QWORD *)IppUpdateNeighbor(NeighborUnderLock, a2, 0, 1, 0);
      IppDereferenceNeighbor(v22);
    }
    else
    {
      v23 = 0LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
  }
  else
  {
    v23 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v23 )
    IppFragmentPackets(v10, v23);
  if ( (byte_140236828 & 0x10) != 0 )
    IppTraceNeighborDiscovery(v5, **(_QWORD **)(AddressOnInterface + 16), **(_QWORD **)(AddressOnInterface + 16), 13LL);
  return AddressOnInterface;
}
