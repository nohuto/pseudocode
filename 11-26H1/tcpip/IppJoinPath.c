/*
 * XREFs of IppJoinPath @ 0x140058430
 * Callers:
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     InetReferencePathAf @ 0x140056470 (InetReferencePathAf.c)
 *     IpNlpJoinPath @ 0x140056560 (IpNlpJoinPath.c)
 *     InetJoinPathAf @ 0x1400565F0 (InetJoinPathAf.c)
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1400FCE40 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppGetInterface @ 0x1400208A8 (IppGetInterface.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindLocalAddress @ 0x14008E390 (IppFindLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x14008E4F0 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     IppLogSourceConstraint @ 0x140110ADC (IppLogSourceConstraint.c)
 *     IppInspectOutboundNetworkConnection @ 0x14012539C (IppInspectOutboundNetworkConnection.c)
 *     IppLogPbrFailure @ 0x140139B74 (IppLogPbrFailure.c)
 *     IppFindInterfaceInCompartmentByLuid @ 0x1401515BC (IppFindInterfaceInCompartmentByLuid.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r12
  IN6_ADDR *AddressOnInterface; // r15
  int v6; // r14d
  __int64 v7; // rax
  IN6_ADDR *v8; // rdi
  IN6_ADDR **v9; // r13
  __int64 v10; // rcx
  IN6_ADDR *v11; // r8
  unsigned int v12; // edx
  unsigned int (__fastcall *v13)(IN6_ADDR *); // rax
  unsigned int v14; // ebx
  int v15; // ecx
  bool v16; // dl
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  void *Interface; // rax
  __int64 v22; // rcx
  __int64 *v23; // r13
  _QWORD *v24; // rcx
  __int64 v25; // r13
  __int64 v26; // r14
  __int64 v27; // rax
  __int64 v28; // rcx
  int Path; // eax
  __int64 v30; // rbx
  int v31; // r13d
  PIO_WORKITEM *v32; // rcx
  signed __int64 v33; // rax
  bool v34; // cc
  signed __int64 v35; // rax
  __int64 v37; // rax
  int v38; // eax
  unsigned int v39; // edx
  IN6_ADDR *v40; // rcx
  unsigned int (*v41)(void); // rax
  int v42; // eax
  _QWORD **v43; // r8
  _QWORD *i; // rcx
  _QWORD *v45; // rbx
  int v46; // eax
  __int64 v47; // rdx
  unsigned int v48; // r13d
  unsigned int (*v49)(void); // rax
  unsigned int v50; // edi
  int v51; // eax
  __int64 AddressInScope; // rax
  char v53; // al
  char v54; // al
  __int64 v55; // r9
  IN6_ADDR *v56; // rdx
  KSPIN_LOCK *v57; // rcx
  int v58; // eax
  char *v59; // rdx
  __int64 LocalAddress; // rax
  char *v61; // rax
  __int16 v62; // [rsp+38h] [rbp-D0h]
  char v63; // [rsp+40h] [rbp-C8h]
  char v64; // [rsp+48h] [rbp-C0h]
  int v65; // [rsp+50h] [rbp-B8h]
  bool v66; // [rsp+78h] [rbp-90h]
  KIRQL v67; // [rsp+78h] [rbp-90h]
  bool v68; // [rsp+7Ah] [rbp-8Eh]
  __int64 InterfaceInCompartmentByLuid; // [rsp+80h] [rbp-88h]
  __int64 v70; // [rsp+88h] [rbp-80h]
  __int64 v71; // [rsp+90h] [rbp-78h]
  int ThreadObjectCompartmentId; // [rsp+90h] [rbp-78h]
  IN6_ADDR *v73; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v74; // [rsp+A0h] [rbp-68h]
  __int64 v75; // [rsp+A8h] [rbp-60h]
  __int64 v76; // [rsp+B0h] [rbp-58h]
  IN6_ADDR *a; // [rsp+B8h] [rbp-50h]
  __int64 v78; // [rsp+C0h] [rbp-48h]
  __int64 v79; // [rsp+C8h] [rbp-40h] BYREF
  PVOID v80; // [rsp+D0h] [rbp-38h]
  __int64 v81; // [rsp+D8h] [rbp-30h] BYREF
  PVOID Context; // [rsp+E0h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v84[34]; // [rsp+108h] [rbp+0h] BYREF

  v76 = a1;
  v2 = *(_QWORD *)(a2 + 120);
  v3 = 0LL;
  AddressOnInterface = 0LL;
  v75 = 0LL;
  v81 = 0LL;
  v79 = 0LL;
  v73 = 0LL;
  if ( v2 )
  {
    IppReferencePath(v2);
    return 0LL;
  }
  v6 = 0;
  Context = 0LL;
  v80 = 0LL;
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 72);
    LOBYTE(v6) = v7 != 0;
    if ( *(_QWORD *)(a2 + 40) )
      v6 = (v7 != 0) + 4;
    if ( *(_QWORD *)(a2 + 88) )
      v6 |= 2u;
    if ( *(_DWORD *)(a2 + 48) )
      v6 |= 8u;
  }
  v8 = *(IN6_ADDR **)(a2 + 72);
  v9 = (IN6_ADDR **)(a2 + 72);
  if ( v8 )
  {
    v23 = *(__int64 **)&v8->u.Word[4];
    v39 = *(_DWORD *)(a2 + 56);
    v74 = (__int64 *)(a2 + 64);
    v40 = *(IN6_ADDR **)(a2 + 64);
    v70 = *v23;
    InterfaceInCompartmentByLuid = (__int64)v23;
    a = *(IN6_ADDR **)(*v23 + 40);
    v73 = v40;
    v41 = *(unsigned int (**)(void))&a[10].u.Word[4];
    if ( v39 >= 0x10000000 )
    {
      v14 = v39;
      if ( v39 >> 28 != v41() )
        return (unsigned int)-1073741305;
    }
    else
    {
      v14 = v39 & 0xFFFFFFF | (v41() << 28);
    }
    if ( v14 >> 28 == 14 )
    {
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v42 = *(_DWORD *)v70 ^ v14;
LABEL_76:
        v14 ^= v42 & 0xFFFFFFF;
LABEL_77:
        v24 = (_QWORD *)(a2 + 64);
        goto LABEL_36;
      }
    }
    else
    {
      if ( a[1].u.Word[6] == 23 )
        v54 = IN6_IS_ADDR_LOOPBACK(v73);
      else
        v54 = v73->u.Byte[0] == 127;
      if ( !v54 )
        goto LABEL_77;
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v42 = *(_DWORD *)(v70 + 28) ^ v14;
        goto LABEL_76;
      }
    }
    return (unsigned int)-1073741305;
  }
  v10 = *(_QWORD *)a2;
  v70 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
    goto LABEL_11;
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v67 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v76 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v76 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v76 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v76 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v76 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v43 = (_QWORD **)(*(_QWORD *)(v76 + 19872)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v76 + 19868) - 1)));
  for ( i = *v43; ; i = (_QWORD *)*i )
  {
    if ( i == v43 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v76 + 19888));
      KeLowerIrql(v67);
      return 3221225485LL;
    }
    v45 = i - 6;
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(v76 + 19888));
  KeLowerIrql(v67);
  if ( v45 )
  {
    v10 = (__int64)v45;
    v70 = (__int64)v45;
LABEL_11:
    v11 = *(IN6_ADDR **)(a2 + 64);
    v12 = *(_DWORD *)(a2 + 56);
    InterfaceInCompartmentByLuid = *(_QWORD *)(a2 + 40);
    v74 = (__int64 *)(a2 + 64);
    v78 = *(_QWORD *)(v10 + 40);
    a = v11;
    v13 = *(unsigned int (__fastcall **)(IN6_ADDR *))(v78 + 168);
    if ( v12 >= 0x10000000 )
    {
      v14 = v12;
      if ( v12 >> 28 != v13(v11) )
        goto LABEL_122;
    }
    else
    {
      v14 = v12 & 0xFFFFFFF | (v13(v11) << 28);
    }
    if ( v14 >> 28 == 14 )
    {
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v15 = v70;
        v14 ^= (*(_DWORD *)v70 ^ v14) & 0xFFFFFFF;
LABEL_16:
        v66 = *(_QWORD *)(a2 + 88) == 0LL;
        v16 = !*(_DWORD *)(a2 + 48) && !InterfaceInCompartmentByLuid;
        v17 = *(_DWORD *)(a2 + 24);
        v68 = v16;
        if ( v17 && (v16 || !*(_QWORD *)(a2 + 88)) )
        {
          v46 = IppParseAncillaryDataForSourceAndInterface(
                  v15,
                  v17,
                  *(_QWORD *)(a2 + 32),
                  *(_QWORD *)(a2 + 64),
                  v14,
                  a2 + 40,
                  (__int64)v9,
                  (__int64)&v73,
                  (__int64)&v79);
          AddressOnInterface = v73;
          v31 = v46;
          if ( v46 < 0 )
          {
            v3 = v79;
            v30 = v75;
            goto LABEL_51;
          }
          v8 = v73;
          if ( (byte_140236825 & 0x20) != 0 && (v68 && *(_DWORD *)(a2 + 48) || v66 && *(_QWORD *)(a2 + 88) || v73) )
            v6 |= 0x10u;
          v3 = v79;
          v9 = (IN6_ADDR **)(a2 + 72);
        }
        v71 = *(_QWORD *)(a2 + 16);
        v18 = InterfaceInCompartmentByLuid;
        if ( !v71 )
        {
LABEL_30:
          if ( !v18 )
            goto LABEL_31;
LABEL_32:
          Interface = (void *)InterfaceInCompartmentByLuid;
LABEL_33:
          if ( v8 || (v22 = *(_QWORD *)(a2 + 88), (v78 = v22) == 0) )
          {
            v23 = (__int64 *)InterfaceInCompartmentByLuid;
            v24 = (_QWORD *)(a2 + 64);
            v74 = (__int64 *)(a2 + 64);
            goto LABEL_36;
          }
          if ( v3 )
          {
            v8 = *(IN6_ADDR **)v3;
            goto LABEL_113;
          }
          if ( Interface )
          {
            v23 = (__int64 *)InterfaceInCompartmentByLuid;
            AddressOnInterface = (IN6_ADDR *)IppFindAddressOnInterface(InterfaceInCompartmentByLuid, v22);
            v8 = AddressOnInterface;
            goto LABEL_114;
          }
          AddressOnInterface = *v9;
          if ( *v9 )
          {
            if ( *(_DWORD *)&AddressOnInterface[1].u.Word[4] != 1 || *(int *)&AddressOnInterface[6].u.Word[4] >= 3 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)AddressOnInterface[2].u.Byte, 1);
              goto LABEL_112;
            }
          }
          else
          {
            v48 = *(_DWORD *)(a2 + 80);
            a = *(IN6_ADDR **)(v70 + 40);
            v49 = *(unsigned int (**)(void))&a[10].u.Word[4];
            if ( v48 >= 0x10000000 )
            {
              v50 = v48;
              if ( v48 >> 28 != v49() )
                goto LABEL_111;
            }
            else
            {
              v50 = v48 & 0xFFFFFFF | (v49() << 28);
            }
            if ( v50 >> 28 == 14 )
            {
              if ( (v50 & 0xFFFFFFF) == 0 )
              {
                v51 = *(_DWORD *)v70 ^ v50;
LABEL_106:
                v50 ^= v51 & 0xFFFFFFF;
                goto LABEL_107;
              }
            }
            else
            {
              if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(a[1].u.Word[6], v78) )
              {
LABEL_107:
                AddressInScope = IppFindAddressInScopeEx(v70, v50, *(_QWORD *)(a2 + 88));
                AddressOnInterface = (IN6_ADDR *)AddressInScope;
                if ( !AddressInScope || *(_DWORD *)(AddressInScope + 24) != 1 || *(int *)(AddressInScope + 104) >= 3 )
                  goto LABEL_112;
                IppDereferenceLocalAddress(AddressInScope);
                goto LABEL_111;
              }
              if ( (v50 & 0xFFFFFFF) == 0 )
              {
                v51 = *(_DWORD *)(v70 + 28) ^ v50;
                goto LABEL_106;
              }
            }
          }
LABEL_111:
          AddressOnInterface = 0LL;
LABEL_112:
          v8 = AddressOnInterface;
LABEL_113:
          v23 = (__int64 *)InterfaceInCompartmentByLuid;
LABEL_114:
          if ( !v8 )
            goto LABEL_70;
          v24 = (_QWORD *)(a2 + 64);
LABEL_36:
          if ( !*(_BYTE *)(v76 + 19726)
            || !*(_QWORD *)(a2 + 128)
            || v23
            || v8
            || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(v70 + 40) + 176LL))(*v24) != 1 )
          {
            goto LABEL_37;
          }
          memset(v84, 0, 0x108uLL);
          v56 = (IN6_ADDR *)&in4addr_any;
          if ( (int *)v76 != &Ipv4Global )
            v56 = (IN6_ADDR *)&in6addr_any;
          v57 = *(KSPIN_LOCK **)(a2 + 128);
          v64 = *(_BYTE *)(a2 + 157);
          v63 = *(_BYTE *)(a2 + 156);
          v62 = *(_WORD *)(a2 + 158);
          v73 = v56;
          v58 = IppInspectOutboundNetworkConnection(v57, *(_WORD *)(a2 + 156), *v74, v62, v63, v64, v84);
          v31 = v58;
          if ( v58 < 0 )
          {
            IppLogPbrFailure(
              v70,
              *v74,
              *(unsigned __int16 *)(a2 + 158),
              (_DWORD)v73,
              *(_WORD *)(a2 + 156),
              *(_DWORD *)(a2 + 152),
              *(_BYTE *)(a2 + 156),
              *(_BYTE *)(a2 + 157),
              (__int64)&v84[17],
              (__int64)&v84[1],
              (__int64)v84,
              3,
              v58);
            goto LABEL_181;
          }
          if ( v84[0] )
          {
            InterfaceInCompartmentByLuid = IppFindInterfaceInCompartmentByLuid(v70, v84);
            v25 = InterfaceInCompartmentByLuid;
            if ( !InterfaceInCompartmentByLuid )
            {
              v31 = -1073741252;
              IppLogPbrFailure(
                v70,
                *v74,
                *(unsigned __int16 *)(a2 + 158),
                (_DWORD)v73,
                *(_WORD *)(a2 + 156),
                *(_DWORD *)(a2 + 152),
                *(_BYTE *)(a2 + 156),
                *(_BYTE *)(a2 + 157),
                (__int64)&v84[17],
                (__int64)&v84[1],
                (__int64)v84,
                2,
                -1073741252);
              goto LABEL_181;
            }
            if ( (byte_140236825 & 0x20) != 0 )
              v6 |= 0x40u;
          }
          else
          {
            v25 = InterfaceInCompartmentByLuid;
          }
          if ( LOWORD(v84[17]) )
          {
            if ( LOWORD(v84[17]) != *(_WORD *)(v76 + 28) )
              goto LABEL_180;
            if ( v25 )
            {
              v59 = (char *)&v84[18];
              if ( LOWORD(v84[17]) != 23 )
                v59 = (char *)&v84[17] + 4;
              LocalAddress = IppFindAddressOnInterface(v25, v59);
            }
            else
            {
              LockHandle.LockQueue.Next = 0LL;
              v61 = (char *)&v84[18];
              HIDWORD(LockHandle.LockQueue.Lock) = 0;
              if ( LOWORD(v84[17]) != 23 )
                v61 = (char *)&v84[17] + 4;
              *(_QWORD *)&LockHandle.OldIrql = v61;
              LODWORD(LockHandle.LockQueue.Lock) = scopeid_unspecified;
              LocalAddress = IppFindLocalAddress(v70, &LockHandle);
            }
            v8 = (IN6_ADDR *)LocalAddress;
            AddressOnInterface = (IN6_ADDR *)LocalAddress;
            if ( !LocalAddress )
            {
LABEL_180:
              v31 = -1073741305;
              IppLogPbrFailure(
                v70,
                *v74,
                *(unsigned __int16 *)(a2 + 158),
                (_DWORD)v73,
                *(_WORD *)(a2 + 156),
                *(_DWORD *)(a2 + 152),
                *(_BYTE *)(a2 + 156),
                *(_BYTE *)(a2 + 157),
                (__int64)&v84[17],
                (__int64)&v84[1],
                (__int64)v84,
                1,
                -1073741305);
LABEL_181:
              v30 = v75;
LABEL_49:
              if ( v80 )
                IppDereferenceInterface(v80);
              goto LABEL_51;
            }
            if ( (byte_140236825 & 0x20) != 0 )
            {
              v6 |= 0x80u;
              goto LABEL_152;
            }
          }
          else
          {
LABEL_37:
            if ( (byte_140236825 & 0x20) != 0 )
            {
              v25 = InterfaceInCompartmentByLuid;
              if ( v8 )
              {
LABEL_152:
                v55 = **(_QWORD **)v8[1].u.Byte;
LABEL_153:
                v65 = v6;
                v26 = v70;
                IppLogSourceConstraint(
                  v70,
                  *v74,
                  *(unsigned __int16 *)(a2 + 158),
                  v55,
                  *(_WORD *)(a2 + 156),
                  *(_DWORD *)(a2 + 152),
                  *(_BYTE *)(a2 + 156),
                  *(_BYTE *)(a2 + 157),
                  v25,
                  v65);
LABEL_40:
                if ( v3 && (!v25 || v25 == *(_QWORD *)(*(_QWORD *)v3 + 8LL)) && (!v8 || v8 == *(IN6_ADDR **)v3) )
                {
                  v30 = v3;
                  v3 = 0LL;
                  v31 = 0;
                  goto LABEL_49;
                }
                v27 = *(_QWORD *)(v26 + 40);
                v78 = *v74;
                if ( !(*(unsigned int (**)(void))(v27 + 176))() )
                  goto LABEL_70;
                v28 = v25;
                if ( v8 )
                {
                  if ( *(_DWORD *)&v8[1].u.Word[4] != 1 )
                    goto LABEL_70;
                  if ( v25 )
                  {
                    if ( v25 != *(_QWORD *)&v8->u.Word[4] )
                      goto LABEL_70;
                    goto LABEL_65;
                  }
                  v28 = *(_QWORD *)&v8->u.Word[4];
                }
                if ( !v28 )
                  goto LABEL_44;
LABEL_65:
                v37 = v14 >> 28;
                if ( (unsigned int)v37 <= 1 )
                {
                  v38 = *(_DWORD *)(v28 + 8);
                }
                else if ( (unsigned int)v37 >= 0xE )
                {
                  v38 = **(_DWORD **)v28;
                }
                else
                {
                  v38 = *(_DWORD *)(v28 + 4 * v37 + 768) & 0xFFFFFFF;
                }
                if ( (v14 & 0xFFFFFFF) == 0 )
                {
                  v14 ^= (v14 ^ v38) & 0xFFFFFFF;
                  goto LABEL_44;
                }
                if ( (v14 & 0xFFFFFFF) == v38 )
                {
LABEL_44:
                  if ( v8 )
                    v25 = *(_QWORD *)&v8->u.Word[4];
                  Path = IppFindOrCreatePath(v26, v78, v14, v25, (__int64)v8, (__int64)&v81);
                  v30 = v81;
                  if ( Path == -1073741275 )
                    Path = -1073741252;
                  v31 = Path;
                  goto LABEL_49;
                }
LABEL_70:
                v30 = v75;
                v31 = -1073741305;
                goto LABEL_49;
              }
              if ( InterfaceInCompartmentByLuid )
              {
                LODWORD(v55) = 0;
                goto LABEL_153;
              }
LABEL_39:
              v26 = v70;
              goto LABEL_40;
            }
          }
          v25 = InterfaceInCompartmentByLuid;
          goto LABEL_39;
        }
        if ( InterfaceInCompartmentByLuid )
          goto LABEL_32;
        if ( *(_DWORD *)(a2 + 48) )
        {
LABEL_131:
          if ( v3 )
          {
            Interface = *(void **)(*(_QWORD *)v3 + 8LL);
LABEL_133:
            InterfaceInCompartmentByLuid = (__int64)Interface;
            goto LABEL_33;
          }
          Interface = (void *)IppGetInterface(v70, (__int64 *)(a2 + 40));
          v80 = Interface;
          if ( Interface )
            goto LABEL_133;
          v30 = v75;
          v31 = -1073741811;
LABEL_51:
          if ( AddressOnInterface )
            IppDereferenceLocalAddress(AddressOnInterface);
          goto LABEL_53;
        }
        if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(v70 + 40) + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
        {
          if ( !*(_QWORD *)(v71 + 8) )
          {
LABEL_31:
            if ( !*(_DWORD *)(a2 + 48) )
              goto LABEL_32;
            goto LABEL_131;
          }
          RtlAcquireReadLock((PKSPIN_LOCK)(v71 + 112));
          v19 = v71;
          v47 = *(_QWORD *)(v71 + 8);
          if ( !v47 || (*(_BYTE *)(v47 + 394) & 1) != 0 )
            goto LABEL_29;
          v80 = *(PVOID *)(v71 + 8);
          InterfaceInCompartmentByLuid = v47;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v47 + 152)) > 1 )
            goto LABEL_27;
        }
        else
        {
          if ( !*(_QWORD *)(v71 + 16) )
            goto LABEL_31;
          RtlAcquireReadLock((PKSPIN_LOCK)(v71 + 112));
          v19 = v71;
          v20 = *(_QWORD *)(v71 + 16);
          if ( !v20 )
            goto LABEL_29;
          v80 = *(PVOID *)(v71 + 16);
          InterfaceInCompartmentByLuid = v20;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 152)) > 1 )
          {
LABEL_27:
            if ( (byte_140236825 & 0x20) != 0 )
              v6 |= 0x20u;
LABEL_29:
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 120));
            KeLowerIrql(0);
            v18 = InterfaceInCompartmentByLuid;
            goto LABEL_30;
          }
        }
        __fastfail(0xEu);
      }
    }
    else
    {
      if ( *(_WORD *)(v78 + 28) == 23 )
        v53 = IN6_IS_ADDR_LOOPBACK(a);
      else
        v53 = a->u.Byte[0] == 127;
      if ( !v53 )
      {
        v15 = v70;
        goto LABEL_16;
      }
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v15 = v70;
        v14 ^= (*(_DWORD *)(v70 + 28) ^ v14) & 0xFFFFFFF;
        goto LABEL_16;
      }
    }
LABEL_122:
    v30 = v75;
    v31 = -1073741305;
LABEL_53:
    v32 = (PIO_WORKITEM *)Context;
    if ( Context )
    {
      v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v34 = v33 <= 1;
      v35 = v33 - 1;
      if ( v34 )
      {
        if ( v35 )
          __fastfail(0xEu);
        IoQueueWorkItem(v32[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v32);
      }
    }
    if ( v3 )
      IppDereferencePath(v3);
    if ( v31 >= 0 )
    {
      *(_QWORD *)(a2 + 120) = v30;
      *(_QWORD *)(a2 + 112) = 0LL;
    }
    return (unsigned int)v31;
  }
  return 3221225485LL;
}
