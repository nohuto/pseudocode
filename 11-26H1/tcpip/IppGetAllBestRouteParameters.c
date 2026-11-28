/*
 * XREFs of IppGetAllBestRouteParameters @ 0x14005E680
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x14005FFC0 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x140060450 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnHost @ 0x140039A50 (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferencePathPrimitive @ 0x140059550 (IppDereferencePathPrimitive.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFillUnicastRouteData @ 0x14005F790 (IppFillUnicastRouteData.c)
 *     IppGetRouteFromPath @ 0x140060340 (IppGetRouteFromPath.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     IppCanonicalizeScopeId @ 0x14008B320 (IppCanonicalizeScopeId.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressInScope @ 0x14008E4C0 (IppFindAddressInScope.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400FB168 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x140116278 (IppLogSrcAddrLookupEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        _DWORD **a5,
        IN6_ADDR *a6,
        unsigned int a7,
        void *a8)
{
  int ThreadObjectCompartmentId; // ebx
  KIRQL v10; // r12
  _QWORD **v11; // rdx
  _QWORD *i; // r14
  _DWORD *v13; // r13
  volatile signed __int64 *v14; // r15
  __int64 v15; // rbx
  int Next_high; // esi
  __int64 *v17; // r8
  __int64 *j; // rbx
  signed __int64 v19; // rax
  bool v20; // cc
  signed __int64 v21; // rax
  unsigned int (__fastcall **v22)(IN6_ADDR *); // rsi
  unsigned int v23; // ebx
  unsigned int (__fastcall *v24)(IN6_ADDR *); // rax
  int v25; // eax
  __int64 v26; // rsi
  _LIST_ENTRY *Blink; // rsi
  unsigned int v28; // r8d
  _LIST_ENTRY *v29; // rcx
  _LIST_ENTRY *v30; // r9
  int Path; // eax
  IN6_ADDR *v32; // r14
  int NextHopAtDpcHelper; // esi
  __int64 v34; // r8
  char v35; // al
  PIO_WORKITEM *v36; // rcx
  void *v37; // rbx
  _DWORD ***v38; // rdi
  int v39; // ebx
  IN6_ADDR *v40; // rax
  int v41; // eax
  __int64 v42; // rdx
  _DWORD *v43; // rdx
  _LIST_ENTRY *AddressInScope; // rax
  signed __int64 v45; // r12
  signed __int64 v46; // r12
  __int64 v48; // rax
  int v49; // edx
  char v50; // al
  _DWORD **v51; // rax
  bool v52; // zf
  _DWORD **v53; // rsi
  __int64 BestSourceAddressOnHost; // rax
  _QWORD *v55; // r8
  _QWORD *v56; // rsi
  _LIST_ENTRY *v57; // r8
  PVOID v58; // rax
  __int64 v59; // rcx
  int v60; // edx
  int v61; // eax
  PIO_WORKITEM *v62; // rcx
  int v63; // ebx
  __int64 v64; // rcx
  char *v65; // rdx
  char v66; // al
  char v67; // al
  __int64 v68; // r8
  __int64 v69; // rax
  int Flink; // ecx
  volatile signed __int64 *v71; // rbx
  __int64 v72; // r9
  void *v73; // [rsp+30h] [rbp-D0h]
  KIRQL v74; // [rsp+50h] [rbp-B0h]
  char v75; // [rsp+50h] [rbp-B0h]
  PIO_WORKITEM *v76; // [rsp+58h] [rbp-A8h]
  char v77; // [rsp+60h] [rbp-A0h]
  KIRQL v78; // [rsp+61h] [rbp-9Fh]
  unsigned int v79; // [rsp+68h] [rbp-98h] BYREF
  __int64 v80; // [rsp+70h] [rbp-90h]
  _LIST_ENTRY *v81; // [rsp+78h] [rbp-88h]
  _DWORD **v82; // [rsp+80h] [rbp-80h]
  PVOID v83; // [rsp+88h] [rbp-78h] BYREF
  IN6_ADDR *a; // [rsp+90h] [rbp-70h] BYREF
  IN6_ADDR *v85; // [rsp+98h] [rbp-68h]
  PVOID RouteFromPath; // [rsp+A0h] [rbp-60h]
  _DWORD **v87; // [rsp+A8h] [rbp-58h]
  PVOID Context; // [rsp+B0h] [rbp-50h]
  PVOID P; // [rsp+B8h] [rbp-48h]
  void *v90; // [rsp+C0h] [rbp-40h]
  __int64 v91; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF

  ThreadObjectCompartmentId = a2;
  v87 = a5;
  v85 = a6;
  v90 = a8;
  v91 = a3;
  v79 = a4;
  v82 = 0LL;
  a = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v10 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v11 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v11; ; i = (_QWORD *)*i )
  {
    if ( i == v11 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v10);
      return 3221226021LL;
    }
    v13 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  v14 = i - 2;
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v10);
  if ( i == (_QWORD *)48 )
    return 3221226021LL;
  v15 = *(i - 1);
  v76 = (PIO_WORKITEM *)(i + 10);
  v83 = (PVOID)v15;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v81 = 0LL;
  v80 = 0LL;
  Context = 0LL;
  P = 0LL;
  RouteFromPath = 0LL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &LockHandle, (char *)&LockHandle.LockQueue.Next + 4);
  Next_high = HIDWORD(LockHandle.LockQueue.Next);
  if ( !HIDWORD(LockHandle.LockQueue.Next) )
    Next_high = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v74 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v15 + 19880));
  v17 = (__int64 *)(*(_QWORD *)(v15 + 19872) + 16LL * (Next_high & (unsigned int)(*(_DWORD *)(v15 + 19868) - 1)));
  for ( j = (__int64 *)*v17; ; j = (__int64 *)*j )
  {
    if ( j == v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v83 + 4972);
      KeLowerIrql(v74);
      goto LABEL_20;
    }
    if ( *((_DWORD *)j - 12) == Next_high )
      break;
  }
  if ( _InterlockedIncrement64(j - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)v83 + 4972);
  KeLowerIrql(v74);
  if ( j != (__int64 *)48 )
  {
    *(_OWORD *)&LockHandle.LockQueue.Lock = *(_OWORD *)((char *)j - 44);
    v19 = _InterlockedExchangeAdd64(j - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v20 = v19 <= 1;
    v21 = v19 - 1;
    if ( v20 )
    {
      if ( v21 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)j[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, j - 6);
    }
  }
LABEL_20:
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread((unsigned int)*v13, (char *)i - 44, 1LL) )
  {
    v32 = (IN6_ADDR *)v82;
    NextHopAtDpcHelper = -1073741275;
    v38 = (_DWORD ***)v82;
    AddressInScope = (_LIST_ENTRY *)v82;
    goto LABEL_48;
  }
  v22 = (unsigned int (__fastcall **)(IN6_ADDR *))*(i - 1);
  v23 = a7;
  v83 = v22;
  v24 = v22[21];
  if ( a7 < 0x10000000 )
  {
    v23 = a7 & 0xFFFFFFF | (v24(v85) << 28);
    goto LABEL_23;
  }
  if ( a7 >> 28 != v24(v85) )
    goto LABEL_129;
  v22 = (unsigned int (__fastcall **)(IN6_ADDR *))v83;
LABEL_23:
  if ( v23 >> 28 == 14 )
  {
    if ( (v23 & 0xFFFFFFF) == 0 )
    {
      v25 = *v13 ^ v23;
      goto LABEL_26;
    }
LABEL_129:
    v32 = (IN6_ADDR *)v82;
    NextHopAtDpcHelper = -1073741811;
    v38 = (_DWORD ***)v82;
    AddressInScope = (_LIST_ENTRY *)v82;
    goto LABEL_48;
  }
  if ( *((_WORD *)v22 + 14) == 23 )
    v67 = IN6_IS_ADDR_LOOPBACK(v85);
  else
    v67 = v85->u.Byte[0] == 127;
  if ( v67 )
  {
    if ( (v23 & 0xFFFFFFF) != 0 )
      goto LABEL_129;
    v25 = *((_DWORD *)i - 5) ^ v23;
LABEL_26:
    v23 ^= v25 & 0xFFFFFFF;
  }
  v26 = v91;
  if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(v91) )
  {
    if ( !(unsigned __int8)IppCanonicalizeScopeId(i - 6, v91, &v79) )
      goto LABEL_129;
    AddressInScope = (_LIST_ENTRY *)IppFindAddressInScope(i - 6, v79, v26);
    v81 = AddressInScope;
    if ( !AddressInScope )
    {
      v32 = (IN6_ADDR *)v82;
      NextHopAtDpcHelper = -1073741275;
      v38 = (_DWORD ***)v82;
      goto LABEL_48;
    }
    if ( LODWORD(AddressInScope[1].Blink) != 1 )
    {
      v32 = (IN6_ADDR *)v82;
      NextHopAtDpcHelper = -1073741811;
      v38 = (_DWORD ***)v82;
      goto LABEL_48;
    }
    Blink = AddressInScope->Blink;
    Context = Blink;
    if ( _InterlockedIncrement64((volatile signed __int64 *)&Blink[9].Blink) <= 1 )
      __fastfail(0xEu);
    if ( Blink )
      goto LABEL_157;
  }
  else
  {
    if ( !v87 )
    {
      Blink = (_LIST_ENTRY *)Context;
      goto LABEL_30;
    }
    Context = (PVOID)IppFindInterfaceByLuid(a1);
    Blink = (_LIST_ENTRY *)Context;
    if ( !Context )
    {
      v32 = (IN6_ADDR *)v82;
      NextHopAtDpcHelper = -1073741275;
      v38 = (_DWORD ***)v82;
      AddressInScope = (_LIST_ENTRY *)v82;
      goto LABEL_48;
    }
LABEL_157:
    v69 = v23 >> 28;
    if ( (unsigned int)v69 <= 1 )
    {
      Flink = (int)Blink->Blink;
    }
    else if ( (unsigned int)v69 >= 0xE )
    {
      Flink = (int)Blink->Flink->Flink;
    }
    else
    {
      _mm_lfence();
      Flink = *((_DWORD *)&Blink[48].Flink + v69) & 0xFFFFFFF;
    }
    if ( (v23 & 0xFFFFFFF) != 0 )
    {
      if ( (v23 & 0xFFFFFFF) != Flink )
      {
        v32 = (IN6_ADDR *)v82;
        NextHopAtDpcHelper = -1073741811;
        v38 = (_DWORD ***)v82;
        goto LABEL_47;
      }
    }
    else
    {
      v23 ^= (v23 ^ Flink) & 0xFFFFFFF;
    }
  }
LABEL_30:
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(i - 1) + 176LL))(v85) )
  {
    if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*(i - 1) + 176LL))(v85) )
      goto LABEL_72;
    v28 = v23;
    v29 = Blink;
    if ( !v81 )
      goto LABEL_33;
    if ( LODWORD(v81[1].Blink) != 1 )
      goto LABEL_72;
    if ( Blink )
    {
      if ( Blink == v81->Blink )
        goto LABEL_67;
LABEL_72:
      v32 = (IN6_ADDR *)v82;
      NextHopAtDpcHelper = -1073741305;
      v38 = (_DWORD ***)v82;
      goto LABEL_47;
    }
    v29 = v81->Blink;
LABEL_33:
    if ( v29 )
    {
LABEL_67:
      v48 = v23 >> 28;
      if ( (unsigned int)v48 <= 1 )
      {
        v49 = (int)v29->Blink;
      }
      else if ( (unsigned int)v48 >= 0xE )
      {
        v49 = (int)v29->Flink->Flink;
      }
      else
      {
        v49 = *((_DWORD *)&v29[48].Flink + v48) & 0xFFFFFFF;
      }
      if ( (v23 & 0xFFFFFFF) != 0 )
      {
        if ( (v23 & 0xFFFFFFF) != v49 )
          goto LABEL_72;
      }
      else
      {
        v28 = v23 ^ (v23 ^ v49) & 0xFFFFFFF;
      }
    }
    if ( v81 )
      v30 = v81->Blink;
    else
      v30 = Blink;
    Path = IppFindOrCreatePath((__int64)(i - 6), v85, v28, (__int64)v30, v81, (char **)&a);
    if ( Path == -1073741275 )
    {
      v36 = (PIO_WORKITEM *)(i + 10);
      NextHopAtDpcHelper = -1073741252;
      v32 = a;
LABEL_74:
      v38 = (_DWORD ***)v80;
      AddressInScope = v81;
      goto LABEL_49;
    }
    v32 = a;
    NextHopAtDpcHelper = Path;
    if ( Path < 0 )
    {
      v38 = (_DWORD ***)v80;
      goto LABEL_47;
    }
    RouteFromPath = (PVOID)IppGetRouteFromPath(a);
    if ( RouteFromPath )
    {
      v80 = *(_QWORD *)v32->u.Byte;
      v34 = *(_QWORD *)(v80 + 32);
      v35 = _InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v34
                                        + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
              2uLL);
      v36 = v76;
      v37 = RouteFromPath;
      if ( (v35 & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
LABEL_41:
      if ( v90 )
      {
        if ( (int *)a1 == &Ipv4Global )
        {
          memset(v90, 0, 0x68uLL);
          if ( v37 )
            NextHopAtDpcHelper = IppFillUnicastRouteData(
                                   a1,
                                   (_DWORD)v37,
                                   0,
                                   (_DWORD)v90,
                                   (__int64)v90 + 48,
                                   (__int64)v90 + 76,
                                   (__int64)v90 + 84);
          v38 = (_DWORD ***)v80;
          v39 = 0;
          v40 = **(IN6_ADDR ***)(v80 + 16);
          v83 = *(PVOID *)(v80 + 8);
          a = v40;
          v87 = *(_DWORD ***)(*(_QWORD *)v83 + 40LL);
          v41 = ((__int64 (__fastcall *)(IN6_ADDR *))v87[21])(v40);
          v42 = v41;
          if ( v41 != 14 )
          {
            v66 = *((_WORD *)v87 + 14) == 23 ? IN6_IS_ADDR_LOOPBACK(a) : a->u.Byte[0] == 127;
            if ( !v66 )
            {
              if ( (int)v42 <= 1 )
              {
                v39 = *((_DWORD *)v83 + 2) & 0xFFFFFFF;
              }
              else if ( (int)v42 >= 14 )
              {
                v39 = **(_DWORD **)v83 & 0xFFFFFFF;
              }
              else
              {
                v39 = *((_DWORD *)v83 + v42 + 192) & 0xFFFFFFF;
              }
            }
          }
          v43 = v90;
          *((_DWORD *)v90 + 23) = v39;
          v43[24] = **v38[2];
        }
        else
        {
          memset(v90, 0, 0x98uLL);
          if ( v37 )
            NextHopAtDpcHelper = IppFillUnicastRouteData(
                                   a1,
                                   (_DWORD)v37,
                                   0,
                                   (_DWORD)v90,
                                   (__int64)v90 + 72,
                                   (__int64)v90 + 100,
                                   (__int64)v90 + 120);
          v38 = (_DWORD ***)v80;
          v63 = 0;
          v64 = **(_QWORD **)(v80 + 16);
          v83 = *(PVOID *)(v80 + 8);
          v87 = (_DWORD **)v64;
          v91 = *(_QWORD *)(*(_QWORD *)v83 + 40LL);
          if ( (*(unsigned int (**)(void))(v91 + 168))() != 14
            && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v91 + 28), v87) )
          {
            if ( (int)v68 <= 1 )
            {
              v63 = *((_DWORD *)v83 + 2) & 0xFFFFFFF;
            }
            else if ( (int)v68 >= 14 )
            {
              v63 = **(_DWORD **)v83 & 0xFFFFFFF;
            }
            else
            {
              v63 = *((_DWORD *)v83 + v68 + 192) & 0xFFFFFFF;
            }
          }
          v65 = (char *)v90;
          *((_DWORD *)v90 + 32) = v63;
          *(_OWORD *)(v65 + 132) = *(_OWORD *)*v38[2];
        }
        goto LABEL_47;
      }
      goto LABEL_74;
    }
  }
  else
  {
    v32 = (IN6_ADDR *)v82;
  }
  v78 = KfRaiseIrql(2u);
  v50 = 1;
  v83 = 0LL;
  a = 0LL;
  while ( 2 )
  {
    v79 = 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           (__int64)v13,
                           (__int64)Context,
                           (__int16 *)v85,
                           v23,
                           (__int64)v81,
                           v50,
                           v73,
                           &v83,
                           (PVOID *)&a,
                           &v79);
    if ( NextHopAtDpcHelper < 0 )
    {
      v71 = (volatile signed __int64 *)v83;
      goto LABEL_172;
    }
    v51 = (_DWORD **)Context;
    v77 = 0;
    v52 = *(_DWORD *)v83 == 1634496585;
    RouteFromPath = v81;
    v82 = (_DWORD **)Context;
    P = v83;
    if ( v52 && *((_DWORD *)v83 + 6) == 4 )
    {
      v51 = (_DWORD **)*((_QWORD *)v83 + 1);
      v82 = v51;
    }
    v53 = (_DWORD **)*((_QWORD *)v83 + 1);
    v87 = v53;
    if ( v81 )
    {
      v57 = v81[2].Flink;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v57->Flink
                                        + (unsigned int)(LODWORD(v57[1].Flink)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v57[1].Flink)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)&v57[1].Blink, 2uLL);
    }
    else
    {
      if ( !v51 )
      {
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v53, (int *)v85, (int *)v83, 0);
        v55 = RouteFromPath;
        v56 = (_QWORD *)BestSourceAddressOnHost;
        v80 = BestSourceAddressOnHost;
        v75 = 1;
        goto LABEL_95;
      }
      RouteFromPath = (PVOID)IppFindBestSourceAddressOnInterface((__int64)v51, v85);
      v55 = RouteFromPath;
      if ( !RouteFromPath )
      {
        v56 = 0LL;
        v75 = 1;
        v80 = 0LL;
        goto LABEL_95;
      }
    }
    v58 = (PVOID)IppFindBestSourceAddressOnHost((__int64 *)v53, (int *)v85, (int *)P, 1);
    v55 = RouteFromPath;
    if ( v58 == RouteFromPath )
    {
      if ( v82 != v53 )
        LOBYTE(v79) = v79 | 2;
    }
    else
    {
      LOBYTE(v79) = v79 | 1;
    }
    if ( v58 )
    {
      IppDereferenceLocalAddress((__int64)v58);
      v55 = RouteFromPath;
    }
    v59 = *(_DWORD *)(v55[2] + 8LL) >> 28;
    if ( (unsigned int)v59 <= 1 )
    {
      v60 = *((_DWORD *)v82 + 2);
      v61 = *((_DWORD *)v53 + 2);
    }
    else if ( (unsigned int)v59 >= 0xE )
    {
      v60 = **v82;
      v61 = **v53;
    }
    else
    {
      v60 = *((_DWORD *)v82 + v59 + 192) & 0xFFFFFFF;
      v61 = *((_DWORD *)v53 + v59 + 192) & 0xFFFFFFF;
    }
    if ( v61 == v60 )
    {
      v56 = v55;
      v80 = (__int64)v55;
      v75 = 1;
    }
    else
    {
      IppDereferenceLocalAddress((__int64)v55);
      v55 = RouteFromPath;
      v56 = 0LL;
      v77 = 1;
      v75 = 0;
      v80 = 0LL;
    }
LABEL_95:
    v62 = v76;
    if ( (byte_140236825 & 0x20) != 0 )
    {
      if ( v56 )
        v72 = *(_QWORD *)v56[2];
      else
        LODWORD(v72) = 0;
      if ( v55 )
        v55 = *(_QWORD **)v55[2];
      IppLogSrcAddrLookupEvent((unsigned int)*v87, (_DWORD)v85, (_DWORD)v55, v72, (__int64)v82, (__int64)v87, v79);
      v62 = v76;
    }
    if ( v77 )
    {
      if ( *(_DWORD *)P == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)P);
      }
      else if ( *(_DWORD *)P == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)P);
      }
      if ( a )
      {
        IppDereferenceRoute((volatile signed __int64 *)a);
        a = 0LL;
      }
      v50 = v75;
      continue;
    }
    break;
  }
  if ( v56 )
  {
    v37 = a;
    RouteFromPath = a;
    KeLowerIrql(v78);
    v36 = v76;
    NextHopAtDpcHelper = 0;
    goto LABEL_41;
  }
  v71 = (volatile signed __int64 *)P;
  NextHopAtDpcHelper = -1073741251;
  v76 = v62;
LABEL_172:
  if ( a )
    IppDereferenceRoute((volatile signed __int64 *)a);
  if ( v71 )
  {
    if ( *(_DWORD *)v71 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v71);
    }
    else if ( *(_DWORD *)v71 == 1701736521 )
    {
      IppDereferenceNeighbor(v71);
    }
  }
  KeLowerIrql(v78);
  v80 = 0LL;
  P = 0LL;
  RouteFromPath = 0LL;
  v38 = 0LL;
LABEL_47:
  AddressInScope = v81;
LABEL_48:
  v36 = v76;
LABEL_49:
  v45 = _InterlockedExchangeAdd64(v14, 0xFFFFFFFFFFFFFFFFuLL);
  v20 = v45 <= 1;
  v46 = v45 - 1;
  if ( v20 )
  {
    if ( v46 )
      __fastfail(0xEu);
    IoQueueWorkItem(*v36, IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
    AddressInScope = v81;
  }
  if ( AddressInScope )
    IppDereferenceLocalAddress((__int64)AddressInScope);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( v32 )
  {
    *(_DWORD *)&v32[6].u.Word[4] = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    IppDereferencePathPrimitive(v32->u.Word);
  }
  if ( RouteFromPath )
    IppDereferenceRoute((volatile signed __int64 *)RouteFromPath);
  if ( v38 )
    IppDereferenceLocalAddress((__int64)v38);
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)P);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)P);
    }
  }
  return (unsigned int)NextHopAtDpcHelper;
}
