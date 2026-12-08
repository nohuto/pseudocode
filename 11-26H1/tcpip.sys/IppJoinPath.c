/*
 * XREFs of IppJoinPath
 * Callers:
 *     InetJoinPathAf
 *     InetReferencePathAf
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     IpNlpJoinPath
 *     IppCreateMulticastSessionState
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpSendMessages
 *     UdpSetDestinationEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     _IppReferencePath
 *     CarAcquireCacheAwareReference
 *     IN6_IS_ADDR_LOOPBACK
 *     INET_IS_ADDR_LOOPBACK
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterface
 *     IppFindInterfaceInCompartmentByLuid
 *     IppFindLocalAddress
 *     IppFindOrCreatePath
 *     IppGetInterface
 *     IppInspectOutboundNetworkConnection
 *     IppLogPbrFailure
 *     IppLogSourceConstraint
 *     IppParseAncillaryDataForSourceAndInterface
 *     memset
 *     RtlAcquireReadLock
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r12
  void *AddressOnInterface; // r15
  char v6; // r14
  __int64 v7; // rax
  IN6_ADDR *v8; // rdi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v9; // r13
  __int64 v10; // rcx
  IN6_ADDR *v11; // r8
  unsigned int v12; // edx
  unsigned int (__fastcall *v13)(IN6_ADDR *); // rax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  bool v16; // r8
  bool v17; // dl
  unsigned __int64 v18; // rax
  _LIST_ENTRY *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  _LIST_ENTRY *Interface; // rax
  void *v23; // rcx
  _LIST_ENTRY *v24; // r13
  _QWORD *v25; // rcx
  _LIST_ENTRY *v26; // r13
  __int64 v27; // r14
  __int64 v28; // rax
  _LIST_ENTRY *v29; // rcx
  int v30; // eax
  __int64 v31; // rbx
  int v32; // r13d
  PIO_WORKITEM *v33; // rcx
  signed __int64 v34; // rax
  bool v35; // cc
  signed __int64 v36; // rax
  __int64 v38; // rax
  int Blink; // eax
  unsigned int v40; // edx
  IN6_ADDR *v41; // rcx
  unsigned int (*v42)(void); // rax
  int v43; // eax
  _QWORD **v44; // r8
  _QWORD *i; // rcx
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // rdx
  _DWORD *v49; // r15
  unsigned int v50; // r13d
  unsigned int (*v51)(void); // rax
  unsigned int v52; // edi
  int v53; // eax
  PVOID *AddressInScope; // rax
  char v55; // al
  char v56; // al
  const void *v57; // r9
  IN6_ADDR *v58; // rdx
  __int16 v59; // r8
  KSPIN_LOCK *v60; // rcx
  int v61; // eax
  char *v62; // rdx
  PVOID *LocalAddress; // rax
  __int64 *v64; // rax
  __int64 v65; // [rsp+38h] [rbp-D0h]
  unsigned __int16 v66; // [rsp+38h] [rbp-D0h]
  __int64 v67; // [rsp+40h] [rbp-C8h]
  char v68; // [rsp+40h] [rbp-C8h]
  char v69; // [rsp+48h] [rbp-C0h]
  char v70; // [rsp+50h] [rbp-B8h]
  KIRQL v71; // [rsp+78h] [rbp-90h]
  KIRQL v72; // [rsp+79h] [rbp-8Fh] BYREF
  bool v73; // [rsp+7Ah] [rbp-8Eh]
  _LIST_ENTRY *InterfaceInCompartmentByLuid; // [rsp+80h] [rbp-88h]
  __int64 Flink; // [rsp+88h] [rbp-80h]
  __int64 v76; // [rsp+90h] [rbp-78h]
  IN6_ADDR *v77; // [rsp+98h] [rbp-70h] BYREF
  void **v78; // [rsp+A0h] [rbp-68h]
  __int64 v79; // [rsp+A8h] [rbp-60h]
  __int64 v80; // [rsp+B0h] [rbp-58h]
  IN6_ADDR *a; // [rsp+B8h] [rbp-50h]
  void *v82; // [rsp+C0h] [rbp-48h]
  __int64 v83; // [rsp+C8h] [rbp-40h] BYREF
  PVOID v84; // [rsp+D0h] [rbp-38h]
  __int64 v85; // [rsp+D8h] [rbp-30h] BYREF
  PVOID Context; // [rsp+E0h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v88[34]; // [rsp+108h] [rbp+0h] BYREF

  v80 = a1;
  v2 = *(_QWORD *)(a2 + 120);
  v3 = 0LL;
  AddressOnInterface = 0LL;
  v79 = 0LL;
  v85 = 0LL;
  v83 = 0LL;
  v77 = 0LL;
  v72 = 0;
  if ( v2 )
  {
    IppReferencePath(v2);
    return 0LL;
  }
  v6 = 0;
  Context = 0LL;
  v84 = 0LL;
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 72);
    v6 = v7 != 0;
    if ( *(_QWORD *)(a2 + 40) )
    {
      v6 = (v7 != 0) + 4;
    }
    if ( *(_QWORD *)(a2 + 88) )
    {
      v6 |= 2u;
    }
    if ( *(_DWORD *)(a2 + 48) )
    {
      v6 |= 8u;
    }
  }
  v8 = *(IN6_ADDR **)(a2 + 72);
  v9 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a2 + 72);
  if ( v8 )
  {
    v24 = *(_LIST_ENTRY **)&v8->u.Word[4];
    v40 = *(_DWORD *)(a2 + 56);
    v78 = (void **)(a2 + 64);
    v41 = *(IN6_ADDR **)(a2 + 64);
    Flink = (__int64)v24->Flink;
    InterfaceInCompartmentByLuid = v24;
    LODWORD(v76) = v40;
    a = *(IN6_ADDR **)(Flink + 40);
    v77 = v41;
    v42 = *(unsigned int (**)(void))&a[10].u.Word[4];
    if ( v40 >= 0x10000000 )
    {
      v14 = v40;
      LODWORD(v76) = v40 >> 28;
      if ( v40 >> 28 != v42() )
      {
        return (unsigned int)-1073741305;
      }
    }
    else
    {
      v14 = v76 & 0xFFFFFFF | (v42() << 28);
    }
    if ( v14 >> 28 == 14 )
    {
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v43 = *(_DWORD *)Flink ^ v14;
LABEL_76:
        v14 ^= v43 & 0xFFFFFFF;
LABEL_77:
        v25 = (_QWORD *)(a2 + 64);
        goto LABEL_36;
      }
    }
    else
    {
      if ( a[1].u.Word[6] == 23 )
      {
        v56 = IN6_IS_ADDR_LOOPBACK(v77);
      }
      else
      {
        v56 = v77->u.Byte[0] == 127;
      }
      if ( !v56 )
      {
        goto LABEL_77;
      }
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v43 = *(_DWORD *)(Flink + 28) ^ v14;
        goto LABEL_76;
      }
    }
    return (unsigned int)-1073741305;
  }
  v10 = *(_QWORD *)a2;
  Flink = v10;
  if ( v10 )
  {
    goto LABEL_11;
  }
  LODWORD(v76) = *(_DWORD *)(a2 + 8);
  if ( !(_DWORD)v76 )
  {
    LODWORD(v76) = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v71 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v80 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v80 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v80 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v80 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v80 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v44 = (_QWORD **)(*(_QWORD *)(v80 + 19872) + 16LL * ((unsigned int)v76 & (*(_DWORD *)(v80 + 19868) - 1)));
  for ( i = *v44; ; i = (_QWORD *)*i )
  {
    if ( i == v44 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v80 + 19888));
      KeLowerIrql(v71);
      return 3221225485LL;
    }
    v46 = (__int64)(i - 6);
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == (_DWORD)v76 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v80 + 19888));
  KeLowerIrql(v71);
  if ( v46 )
  {
    v10 = v46;
    Flink = v46;
LABEL_11:
    v11 = *(IN6_ADDR **)(a2 + 64);
    v12 = *(_DWORD *)(a2 + 56);
    InterfaceInCompartmentByLuid = *(_LIST_ENTRY **)(a2 + 40);
    v78 = (void **)(a2 + 64);
    v82 = *(void **)(v10 + 40);
    LODWORD(v76) = v12;
    a = v11;
    v13 = (unsigned int (__fastcall *)(IN6_ADDR *))*((_QWORD *)v82 + 21);
    if ( v12 >= 0x10000000 )
    {
      v14 = v12;
      LODWORD(v76) = v12 >> 28;
      if ( v12 >> 28 != v13(v11) )
      {
        goto LABEL_122;
      }
    }
    else
    {
      v14 = v76 & 0xFFFFFFF | (v13(v11) << 28);
    }
    if ( v14 >> 28 == 14 )
    {
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v15 = Flink;
        v14 ^= (*(_DWORD *)Flink ^ v14) & 0xFFFFFFF;
LABEL_16:
        v16 = *(_QWORD *)(a2 + 88) == 0LL;
        v71 = v16;
        v17 = !*(_DWORD *)(a2 + 48) && !InterfaceInCompartmentByLuid;
        v18 = *(unsigned int *)(a2 + 24);
        v73 = v17;
        if ( (_DWORD)v18 && (v17 || v16) )
        {
          v47 = IppParseAncillaryDataForSourceAndInterface(
                  v15,
                  v18,
                  *(__int64 **)(a2 + 32),
                  *(_QWORD *)(a2 + 64),
                  v14,
                  a2 + 40,
                  v9,
                  (_LIST_ENTRY **)&v77,
                  &v83);
          AddressOnInterface = v77;
          v32 = v47;
          if ( v47 < 0 )
          {
            v3 = v83;
            v31 = v79;
            goto LABEL_51;
          }
          v8 = v77;
          if ( (unk_140236825 & 0x20) != 0 && (v73 && *(_DWORD *)(a2 + 48) || v71 && *(_QWORD *)(a2 + 88) || v77) )
          {
            v6 |= 0x10u;
          }
          v3 = v83;
          v9 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a2 + 72);
        }
        v76 = *(_QWORD *)(a2 + 16);
        v19 = InterfaceInCompartmentByLuid;
        if ( !v76 )
        {
LABEL_30:
          if ( !v19 )
          {
            goto LABEL_31;
          }
LABEL_32:
          Interface = InterfaceInCompartmentByLuid;
LABEL_33:
          if ( v8 || (v23 = *(void **)(a2 + 88), (v82 = v23) == 0LL) )
          {
            v24 = InterfaceInCompartmentByLuid;
            v25 = (_QWORD *)(a2 + 64);
            v78 = (void **)(a2 + 64);
            goto LABEL_36;
          }
          if ( v3 )
          {
            v8 = *(IN6_ADDR **)v3;
            goto LABEL_113;
          }
          if ( Interface )
          {
            v24 = InterfaceInCompartmentByLuid;
            AddressOnInterface = IppFindAddressOnInterface(InterfaceInCompartmentByLuid, (char *)v23);
            v8 = (IN6_ADDR *)AddressOnInterface;
            goto LABEL_114;
          }
          AddressOnInterface = *(void **)v9;
          if ( *(_QWORD *)v9 )
          {
            if ( *((_DWORD *)AddressOnInterface + 6) != 1 || *((int *)AddressOnInterface + 26) >= 3 )
            {
              CarAcquireCacheAwareReference(*((_QWORD *)AddressOnInterface + 4), 1);
              goto LABEL_112;
            }
          }
          else
          {
            v49 = (_DWORD *)Flink;
            v50 = *(_DWORD *)(a2 + 80);
            a = *(IN6_ADDR **)(Flink + 40);
            v51 = *(unsigned int (**)(void))&a[10].u.Word[4];
            if ( v50 >= 0x10000000 )
            {
              v52 = v50;
              if ( v50 >> 28 != v51() )
              {
                goto LABEL_111;
              }
            }
            else
            {
              v52 = v50 & 0xFFFFFFF | (v51() << 28);
            }
            if ( v52 >> 28 == 14 )
            {
              if ( (v52 & 0xFFFFFFF) == 0 )
              {
                v53 = *v49 ^ v52;
LABEL_106:
                v52 ^= v53 & 0xFFFFFFF;
                goto LABEL_107;
              }
            }
            else
            {
              if ( !INET_IS_ADDR_LOOPBACK(a[1].u.Word[6], v82) )
              {
LABEL_107:
                AddressInScope = IppFindAddressInScopeEx((__int64)v49, v52, *(char **)(a2 + 88));
                AddressOnInterface = AddressInScope;
                if ( !AddressInScope || *((_DWORD *)AddressInScope + 6) != 1 || *((int *)AddressInScope + 26) >= 3 )
                {
                  goto LABEL_112;
                }
                IppDereferenceLocalAddress((__int64)AddressInScope);
                goto LABEL_111;
              }
              if ( (v52 & 0xFFFFFFF) == 0 )
              {
                v53 = v49[7] ^ v52;
                goto LABEL_106;
              }
            }
          }
LABEL_111:
          AddressOnInterface = 0LL;
LABEL_112:
          v8 = (IN6_ADDR *)AddressOnInterface;
LABEL_113:
          v24 = InterfaceInCompartmentByLuid;
LABEL_114:
          if ( !v8 )
          {
            goto LABEL_70;
          }
          v25 = (_QWORD *)(a2 + 64);
LABEL_36:
          if ( !*(_BYTE *)(v80 + 19726)
            || !*(_QWORD *)(a2 + 128)
            || v24
            || v8
            || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(Flink + 40) + 176LL))(*v25) != 1 )
          {
            goto LABEL_37;
          }
          memset(v88, 0, 0x108uLL);
          v58 = (IN6_ADDR *)&in4addr_any;
          if ( (int *)v80 != &Ipv4Global )
          {
            v58 = (IN6_ADDR *)&in6addr_any;
          }
          v59 = *(_WORD *)(v80 + 28);
          v60 = *(KSPIN_LOCK **)(a2 + 128);
          v69 = *(_BYTE *)(a2 + 157);
          v68 = *(_BYTE *)(a2 + 156);
          v66 = *(_WORD *)(a2 + 158);
          v77 = v58;
          v61 = IppInspectOutboundNetworkConnection(
                  v60,
                  *(_DWORD *)(a2 + 152),
                  v59,
                  (__int64)v58,
                  *(_WORD *)(a2 + 156),
                  *v78,
                  v66,
                  v68,
                  v69,
                  (char *)v88);
          v32 = v61;
          if ( v61 < 0 )
          {
            IppLogPbrFailure(
              Flink,
              *v78,
              *(_WORD *)(a2 + 158),
              v77,
              *(_WORD *)(a2 + 156),
              *(_DWORD *)(a2 + 152),
              *(_BYTE *)(a2 + 156),
              *(_BYTE *)(a2 + 157),
              (ADDRESS_FAMILY *)&v88[17],
              (ADDRESS_FAMILY *)&v88[1],
              v88,
              3,
              v61);
            goto LABEL_181;
          }
          if ( v88[0] )
          {
            InterfaceInCompartmentByLuid = (_LIST_ENTRY *)IppFindInterfaceInCompartmentByLuid(Flink, v88);
            v26 = InterfaceInCompartmentByLuid;
            if ( !InterfaceInCompartmentByLuid )
            {
              v32 = -1073741252;
              IppLogPbrFailure(
                Flink,
                *v78,
                *(_WORD *)(a2 + 158),
                v77,
                *(_WORD *)(a2 + 156),
                *(_DWORD *)(a2 + 152),
                *(_BYTE *)(a2 + 156),
                *(_BYTE *)(a2 + 157),
                (ADDRESS_FAMILY *)&v88[17],
                (ADDRESS_FAMILY *)&v88[1],
                v88,
                2,
                60);
              goto LABEL_181;
            }
            if ( (unk_140236825 & 0x20) != 0 )
            {
              v6 |= 0x40u;
            }
          }
          else
          {
            v26 = InterfaceInCompartmentByLuid;
          }
          if ( LOWORD(v88[17]) )
          {
            if ( LOWORD(v88[17]) != *(_WORD *)(v80 + 28) )
            {
              goto LABEL_180;
            }
            if ( v26 )
            {
              v62 = (char *)&v88[18];
              if ( LOWORD(v88[17]) != 23 )
              {
                v62 = (char *)&v88[17] + 4;
              }
              LocalAddress = IppFindAddressOnInterface(v26, v62);
            }
            else
            {
              LockHandle.LockQueue.Next = 0LL;
              v64 = &v88[18];
              HIDWORD(LockHandle.LockQueue.Lock) = 0;
              if ( LOWORD(v88[17]) != 23 )
              {
                v64 = (__int64 *)((char *)&v88[17] + 4);
              }
              *(_QWORD *)&LockHandle.OldIrql = v64;
              LODWORD(LockHandle.LockQueue.Lock) = scopeid_unspecified;
              LocalAddress = IppFindLocalAddress(Flink, &LockHandle);
            }
            v8 = (IN6_ADDR *)LocalAddress;
            AddressOnInterface = LocalAddress;
            if ( !LocalAddress )
            {
LABEL_180:
              v32 = -1073741305;
              IppLogPbrFailure(
                Flink,
                *v78,
                *(_WORD *)(a2 + 158),
                v77,
                *(_WORD *)(a2 + 156),
                *(_DWORD *)(a2 + 152),
                *(_BYTE *)(a2 + 156),
                *(_BYTE *)(a2 + 157),
                (ADDRESS_FAMILY *)&v88[17],
                (ADDRESS_FAMILY *)&v88[1],
                v88,
                1,
                7);
LABEL_181:
              v31 = v79;
LABEL_49:
              if ( v84 )
              {
                IppDereferenceInterface(v84);
              }
              goto LABEL_51;
            }
            if ( (unk_140236825 & 0x20) != 0 )
            {
              v6 |= 0x80u;
              goto LABEL_152;
            }
          }
          else
          {
LABEL_37:
            if ( (unk_140236825 & 0x20) != 0 )
            {
              v26 = InterfaceInCompartmentByLuid;
              if ( v8 )
              {
LABEL_152:
                v57 = **(const void ***)v8[1].u.Byte;
LABEL_153:
                v70 = v6;
                v27 = Flink;
                LOBYTE(v67) = *(_BYTE *)(a2 + 157);
                LOBYTE(v65) = *(_BYTE *)(a2 + 156);
                IppLogSourceConstraint(
                  Flink,
                  *v78,
                  *(_WORD *)(a2 + 158),
                  v57,
                  *(_WORD *)(a2 + 156),
                  *(_DWORD *)(a2 + 152),
                  v65,
                  v67,
                  (__int64)v26,
                  v70);
LABEL_40:
                if ( v3 && (!v26 || v26 == *(_LIST_ENTRY **)(*(_QWORD *)v3 + 8LL)) && (!v8 || v8 == *(IN6_ADDR **)v3) )
                {
                  v31 = v3;
                  v3 = 0LL;
                  v32 = 0;
                  goto LABEL_49;
                }
                v28 = *(_QWORD *)(v27 + 40);
                v82 = *v78;
                if ( !(*(unsigned int (**)(void))(v28 + 176))() )
                {
                  goto LABEL_70;
                }
                v29 = v26;
                if ( v8 )
                {
                  if ( *(_DWORD *)&v8[1].u.Word[4] != 1 )
                  {
                    goto LABEL_70;
                  }
                  if ( v26 )
                  {
                    if ( v26 != *(_LIST_ENTRY **)&v8->u.Word[4] )
                    {
                      goto LABEL_70;
                    }
                    goto LABEL_65;
                  }
                  v29 = *(_LIST_ENTRY **)&v8->u.Word[4];
                }
                if ( !v29 )
                {
                  goto LABEL_44;
                }
LABEL_65:
                v38 = v14 >> 28;
                if ( (unsigned int)v38 <= 1 )
                {
                  Blink = (int)v29->Blink;
                }
                else if ( (unsigned int)v38 >= 0xE )
                {
                  Blink = (int)v29->Flink->Flink;
                }
                else
                {
                  Blink = *((_DWORD *)&v29[48].Flink + v38) & 0xFFFFFFF;
                }
                if ( (v14 & 0xFFFFFFF) == 0 )
                {
                  v14 ^= (v14 ^ Blink) & 0xFFFFFFF;
                  goto LABEL_44;
                }
                if ( (v14 & 0xFFFFFFF) == Blink )
                {
LABEL_44:
                  if ( v8 )
                  {
                    v26 = *(_LIST_ENTRY **)&v8->u.Word[4];
                  }
                  v30 = IppFindOrCreatePath(v27, v82, v14, v26, (_LIST_ENTRY *)v8, &v85);
                  v31 = v85;
                  if ( v30 == -1073741275 )
                  {
                    v30 = -1073741252;
                  }
                  v32 = v30;
                  goto LABEL_49;
                }
LABEL_70:
                v31 = v79;
                v32 = -1073741305;
                goto LABEL_49;
              }
              if ( InterfaceInCompartmentByLuid )
              {
                v57 = 0LL;
                goto LABEL_153;
              }
LABEL_39:
              v27 = Flink;
              goto LABEL_40;
            }
          }
          v26 = InterfaceInCompartmentByLuid;
          goto LABEL_39;
        }
        if ( InterfaceInCompartmentByLuid )
        {
          goto LABEL_32;
        }
        if ( *(_DWORD *)(a2 + 48) )
        {
LABEL_131:
          if ( v3 )
          {
            Interface = *(_LIST_ENTRY **)(*(_QWORD *)v3 + 8LL);
LABEL_133:
            InterfaceInCompartmentByLuid = Interface;
            goto LABEL_33;
          }
          Interface = (_LIST_ENTRY *)IppGetInterface(Flink, (__int64 *)(a2 + 40));
          v84 = Interface;
          if ( Interface )
          {
            goto LABEL_133;
          }
          v31 = v79;
          v32 = -1073741811;
LABEL_51:
          if ( AddressOnInterface )
          {
            IppDereferenceLocalAddress((__int64)AddressOnInterface);
          }
          goto LABEL_53;
        }
        if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(Flink + 40) + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
        {
          if ( !*(_QWORD *)(v76 + 8) )
          {
LABEL_31:
            if ( !*(_DWORD *)(a2 + 48) )
            {
              goto LABEL_32;
            }
            goto LABEL_131;
          }
          RtlAcquireReadLock((volatile signed __int32 *)(v76 + 112), &v72);
          v20 = v76;
          v48 = *(_QWORD *)(v76 + 8);
          if ( !v48 || (*(_BYTE *)(v48 + 394) & 1) != 0 )
          {
            goto LABEL_29;
          }
          v84 = *(PVOID *)(v76 + 8);
          InterfaceInCompartmentByLuid = (_LIST_ENTRY *)v48;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v48 + 152)) > 1 )
          {
            goto LABEL_27;
          }
        }
        else
        {
          if ( !*(_QWORD *)(v76 + 16) )
          {
            goto LABEL_31;
          }
          RtlAcquireReadLock((volatile signed __int32 *)(v76 + 112), &v72);
          v20 = v76;
          v21 = *(_QWORD *)(v76 + 16);
          if ( !v21 )
          {
            goto LABEL_29;
          }
          v84 = *(PVOID *)(v76 + 16);
          InterfaceInCompartmentByLuid = (_LIST_ENTRY *)v21;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v21 + 152)) > 1 )
          {
LABEL_27:
            if ( (unk_140236825 & 0x20) != 0 )
            {
              v6 |= 0x20u;
            }
LABEL_29:
            _InterlockedDecrement((volatile signed __int32 *)(v20 + 120));
            KeLowerIrql(v72);
            v19 = InterfaceInCompartmentByLuid;
            goto LABEL_30;
          }
        }
        __fastfail(0xEu);
      }
    }
    else
    {
      if ( *((_WORD *)v82 + 14) == 23 )
      {
        v55 = IN6_IS_ADDR_LOOPBACK(a);
      }
      else
      {
        v55 = a->u.Byte[0] == 127;
      }
      if ( !v55 )
      {
        v15 = Flink;
        goto LABEL_16;
      }
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v15 = Flink;
        v14 ^= (*(_DWORD *)(Flink + 28) ^ v14) & 0xFFFFFFF;
        goto LABEL_16;
      }
    }
LABEL_122:
    v31 = v79;
    v32 = -1073741305;
LABEL_53:
    v33 = (PIO_WORKITEM *)Context;
    if ( Context )
    {
      v34 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v35 = v34 <= 1;
      v36 = v34 - 1;
      if ( v35 )
      {
        if ( v36 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem(v33[16], (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v33);
      }
    }
    if ( v3 )
    {
      IppDereferencePath(v3);
    }
    if ( v32 >= 0 )
    {
      *(_QWORD *)(a2 + 120) = v31;
      *(_QWORD *)(a2 + 112) = 0LL;
    }
    return (unsigned int)v32;
  }
  return 3221225485LL;
}
