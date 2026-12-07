/*
 * XREFs of IppHandleNeighborSolicitation
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_LOOPBACK
 *     IppDadFailed
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindNeighborUnderNSLock
 *     IppFindOrCreateNeighborUnderLock
 *     IppFragmentPackets
 *     IppGetExternalScopeId
 *     IppGetProxyLocalAddress
 *     IppInterfaceDadEnabled
 *     IppNotifyDad
 *     IppTraceNeighborDiscovery
 *     IppUpdateAddressTypeUnderLock
 *     IppUpdateNeighbor
 *     IsLocalUnicastAddressOptimistic
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     memcmp
 */

void *__fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const UCHAR *a2, IN_ADDR *a3, char *a4, _DWORD *a5)
{
  __int64 Blink; // rbx
  IN_ADDR *v9; // r13
  __int64 v10; // r15
  char v11; // al
  _QWORD *v12; // rsi
  void *AddressOnInterface; // r14
  _LIST_ENTRY **NeighborUnderNSLock; // rbx
  int v16; // esi
  const UCHAR *v17; // r9
  unsigned int v18; // ecx
  __int64 updated; // rax
  int v20; // edi
  _LIST_ENTRY **NeighborUnderLock; // rax
  volatile signed __int64 *v22; // rsi
  _QWORD *v23; // rdi
  __int64 v24; // r10
  int v25; // edi
  _WORD *v26; // rbp
  unsigned int v27; // esi
  int ExternalScopeId; // eax
  unsigned __int8 v29; // r9
  size_t Size; // [rsp+20h] [rbp-C8h]
  int v31; // [rsp+28h] [rbp-C0h]
  __int64 v32; // [rsp+70h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v34; // [rsp+98h] [rbp-50h] BYREF
  unsigned int v37; // [rsp+110h] [rbp+28h]

  Blink = (__int64)a1->Blink;
  v9 = a3;
  v10 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v34, 0, sizeof(v34));
  *a5 = 0;
  v37 = (*(__int64 (__fastcall **)(IN_ADDR *))(v10 + 176))(a3);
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
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 376), &LockHandle);
  while ( *(_DWORD *)(Blink + 384) )
  {
    ;
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((_QWORD *)Blink, a4);
  if ( !AddressOnInterface )
  {
    AddressOnInterface = IppGetProxyLocalAddress((volatile signed __int64 *)Blink, a4);
    if ( !AddressOnInterface )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v34);
      while ( *(_DWORD *)(Blink + 304) )
      {
        ;
      }
      NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64 *)Blink, a1, a4);
      if ( !NeighborUnderNSLock )
      {
LABEL_12:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v12 )
        {
          IppFragmentPackets(v10, v12);
        }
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
      IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
      goto LABEL_12;
    }
  }
  v16 = *((_DWORD *)AddressOnInterface + 6);
  if ( (unsigned int)(v16 - 1) > 1 )
  {
    goto LABEL_27;
  }
  v17 = a2;
  if ( !a2 )
  {
    goto LABEL_20;
  }
  if ( (*(_BYTE *)(Blink + 397) & 0x20) != 0 )
  {
    v18 = v37;
    if ( !v37 && v16 == 1 )
    {
      if ( *((_DWORD *)AddressOnInterface + 26) == 1 || IsLocalUnicastAddressOptimistic((__int64)AddressOnInterface) )
      {
        goto LABEL_49;
      }
      v18 = 0;
    }
    if ( (int *)v10 != &Ipv4Global || v9->S_un.S_addr != *(_DWORD *)a4 )
    {
      goto LABEL_21;
    }
  }
LABEL_49:
  if ( !memcmp(
          v17,
          (const void *)(*(_QWORD *)(Blink + 48) + 304LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL)) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    *a5 = 985;
    return 0LL;
  }
  v17 = a2;
LABEL_20:
  v18 = v37;
LABEL_21:
  v32 = (__int64)v17;
  if ( (int *)v10 == &Ipv4Global && v9->S_un.S_addr == *(_DWORD *)a4 )
  {
    v9 = (IN_ADDR *)&in4addr_any;
    a2 = 0LL;
    v18 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v10 + 176))(&in4addr_any);
    v17 = 0LL;
    v37 = v18;
  }
  if ( (unk_140236828 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v9, a4, 12);
    v18 = v37;
    v17 = a2;
  }
  if ( v16 == 1 )
  {
    if ( !v18 )
    {
      if ( IppInterfaceDadEnabled(Blink)
        && (*((_DWORD *)AddressOnInterface + 26) == 1 || IsLocalUnicastAddressOptimistic((__int64)AddressOnInterface)) )
      {
        if ( *((_BYTE *)AddressOnInterface + 60) != 36 )
        {
          v25 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL);
          v26 = (_WORD *)**((_QWORD **)AddressOnInterface + 2);
          v27 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
          ExternalScopeId = IppGetExternalScopeId((_DWORD *)Blink, v26);
          LODWORD(Size) = v25;
          IppNotifyDad((__int64)v26, v27, ExternalScopeId, v32, Size);
          v24 = v32;
        }
        if ( (unk_140236824 & 0x10) != 0 )
        {
          v29 = 0;
          if ( v24 )
          {
            v29 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
          }
          if ( (int *)v10 == &Ipv4Global )
          {
            if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &IP_DAD_FAILED_V1,
                v29,
                *(_DWORD *)(Blink + 8),
                *(const char **)(v10 + 8),
                v31,
                v29,
                v24,
                0,
                ***((_DWORD ***)AddressOnInterface + 2),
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
              *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL),
              *(_DWORD *)(Blink + 8),
              *(const char **)(v10 + 8),
              v31,
              v29,
              v24,
              *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL),
              0,
              **((_QWORD **)AddressOnInterface + 2),
              6,
              **(_DWORD **)Blink);
          }
        }
        IppDadFailed((__int64)AddressOnInterface, 4);
        v17 = a2;
      }
      v18 = v37;
    }
    if ( *((int *)AddressOnInterface + 26) < 3 )
    {
LABEL_27:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress((__int64)AddressOnInterface);
      *a5 = 983;
      return 0LL;
    }
  }
  if ( v18 && v17 )
  {
    v20 = IppUpdateAddressTypeUnderLock((_QWORD *)Blink, (char *)v9, v18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v34);
    while ( *(_DWORD *)(Blink + 304) )
    {
      ;
    }
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock((_QWORD *)Blink, a1, v9, v20);
    v22 = (volatile signed __int64 *)NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      v23 = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, a2, 0, 1, 0);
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
  {
    IppFragmentPackets(v10, v23);
  }
  if ( (unk_140236828 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(
      Blink,
      **((const void ***)AddressOnInterface + 2),
      **((const void ***)AddressOnInterface + 2),
      13);
  }
  return AddressOnInterface;
}
