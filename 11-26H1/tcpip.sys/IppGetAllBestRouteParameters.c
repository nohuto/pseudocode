/*
 * XREFs of IppGetAllBestRouteParameters
 * Callers:
 *     Ipv4GetAllBestRouteParameters
 *     Ipv6GetAllBestRouteParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_LOOPBACK
 *     INET_IS_ADDR_LOOPBACK
 *     IppCanonicalizeScopeId
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferencePathPrimitive
 *     IppDereferenceRoute
 *     IppFillUnicastRouteData
 *     IppFindAddressInScope
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterface
 *     IppFindInterfaceByLuid
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppGetRouteFromPath
 *     IppLogSrcAddrLookupEvent
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        void *a5,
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
  __int64 *v19; // r9
  signed __int64 v20; // rax
  bool v21; // cc
  signed __int64 v22; // rax
  unsigned int (__fastcall **v23)(IN6_ADDR *); // rsi
  unsigned int v24; // ebx
  unsigned int (__fastcall *v25)(IN6_ADDR *); // rax
  int v26; // eax
  IN6_ADDR *v27; // rsi
  _LIST_ENTRY *Blink; // rsi
  unsigned int v29; // r8d
  _LIST_ENTRY *v30; // rcx
  _LIST_ENTRY *v31; // r9
  int v32; // eax
  _DWORD *v33; // r14
  int NextHopAtDpcHelper; // esi
  __int64 v35; // r8
  char v36; // al
  PIO_WORKITEM *v37; // rcx
  PVOID v38; // rbx
  _DWORD ***v39; // rdi
  int v40; // ebx
  void *v41; // rax
  int v42; // eax
  __int64 v43; // rdx
  _DWORD *v44; // rdx
  _LIST_ENTRY *AddressInScope; // rax
  signed __int64 v46; // r12
  signed __int64 v47; // r12
  __int64 v49; // rax
  int v50; // edx
  char v51; // al
  _DWORD *v52; // rax
  bool v53; // zf
  _DWORD *v54; // rsi
  __int64 BestSourceAddressOnHost; // rax
  _QWORD *v56; // r8
  _QWORD *v57; // rsi
  _LIST_ENTRY *v58; // r8
  PVOID v59; // rax
  __int64 v60; // rcx
  int v61; // edx
  int v62; // eax
  PIO_WORKITEM *v63; // rcx
  int v64; // ebx
  void *v65; // rcx
  char *v66; // rdx
  char v67; // al
  char v68; // al
  __int64 v69; // r8
  __int64 v70; // rax
  int Flink; // ecx
  volatile signed __int64 *v72; // rbx
  __int128 *v73; // r9
  void *v74; // [rsp+30h] [rbp-D0h]
  KIRQL v75; // [rsp+50h] [rbp-B0h]
  char v76; // [rsp+50h] [rbp-B0h]
  PIO_WORKITEM *v77; // [rsp+58h] [rbp-A8h]
  char v78; // [rsp+60h] [rbp-A0h]
  KIRQL v79; // [rsp+61h] [rbp-9Fh]
  unsigned int v80; // [rsp+68h] [rbp-98h] BYREF
  __int64 v81; // [rsp+70h] [rbp-90h]
  _LIST_ENTRY *v82; // [rsp+78h] [rbp-88h]
  _DWORD *v83; // [rsp+80h] [rbp-80h]
  PVOID v84; // [rsp+88h] [rbp-78h] BYREF
  PVOID v85; // [rsp+90h] [rbp-70h] BYREF
  IN6_ADDR *v86; // [rsp+98h] [rbp-68h]
  PVOID RouteFromPath; // [rsp+A0h] [rbp-60h]
  void *a; // [rsp+A8h] [rbp-58h]
  PVOID Context; // [rsp+B0h] [rbp-50h]
  PVOID P; // [rsp+B8h] [rbp-48h]
  void *v91; // [rsp+C0h] [rbp-40h]
  IN6_ADDR *v92; // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF

  ThreadObjectCompartmentId = a2;
  a = a5;
  v86 = a6;
  v91 = a8;
  v92 = (IN6_ADDR *)a3;
  v80 = a4;
  v83 = 0LL;
  v85 = 0LL;
  if ( !a2 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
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
    {
      break;
    }
  }
  v14 = i - 2;
  if ( _InterlockedIncrement64(i - 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v10);
  if ( i == (_QWORD *)48 )
  {
    return 3221226021LL;
  }
  v15 = *(i - 1);
  v77 = (PIO_WORKITEM *)(i + 10);
  v84 = (PVOID)v15;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v82 = 0LL;
  v81 = 0LL;
  Context = 0LL;
  P = 0LL;
  RouteFromPath = 0LL;
  NdisGetThreadObjectCompartmentScope(
    (__int64)KeGetCurrentThread(),
    (__int64)&LockHandle,
    (__int64)&LockHandle.LockQueue.Next + 4);
  Next_high = HIDWORD(LockHandle.LockQueue.Next);
  if ( !HIDWORD(LockHandle.LockQueue.Next) )
  {
    Next_high = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v75 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v15 + 19880));
  v17 = (__int64 *)(*(_QWORD *)(v15 + 19872) + 16LL * (Next_high & (unsigned int)(*(_DWORD *)(v15 + 19868) - 1)));
  for ( j = (__int64 *)*v17; ; j = (__int64 *)*j )
  {
    if ( j == v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v84 + 4972);
      KeLowerIrql(v75);
      goto LABEL_20;
    }
    if ( *((_DWORD *)j - 12) == Next_high )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(j - 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)v84 + 4972);
  KeLowerIrql(v75);
  v19 = j - 6;
  if ( j != (__int64 *)48 )
  {
    *(_OWORD *)&LockHandle.LockQueue.Lock = *(_OWORD *)((char *)j - 44);
    v20 = _InterlockedExchangeAdd64(j - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v21 = v20 <= 1;
    v22 = v20 - 1;
    if ( v21 )
    {
      if ( v22 )
      {
        __fastfail(0xEu);
      }
      IoQueueWorkItem(
        (PIO_WORKITEM)j[10],
        (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        v19);
    }
  }
LABEL_20:
  LOBYTE(v19) = 1;
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(
                           (unsigned int)*v13,
                           (__int64)i - 44,
                           1LL,
                           (__int64)v19,
                           (__int64)&LockHandle) )
  {
    v33 = v83;
    NextHopAtDpcHelper = -1073741275;
    v39 = (_DWORD ***)v83;
    AddressInScope = (_LIST_ENTRY *)v83;
    goto LABEL_48;
  }
  v23 = (unsigned int (__fastcall **)(IN6_ADDR *))*(i - 1);
  v24 = a7;
  v84 = v23;
  v25 = v23[21];
  if ( a7 < 0x10000000 )
  {
    v24 = a7 & 0xFFFFFFF | (v25(v86) << 28);
    goto LABEL_23;
  }
  if ( a7 >> 28 != v25(v86) )
  {
    goto LABEL_129;
  }
  v23 = (unsigned int (__fastcall **)(IN6_ADDR *))v84;
LABEL_23:
  if ( v24 >> 28 == 14 )
  {
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v26 = *v13 ^ v24;
      goto LABEL_26;
    }
LABEL_129:
    v33 = v83;
    NextHopAtDpcHelper = -1073741811;
    v39 = (_DWORD ***)v83;
    AddressInScope = (_LIST_ENTRY *)v83;
    goto LABEL_48;
  }
  if ( *((_WORD *)v23 + 14) == 23 )
  {
    v68 = IN6_IS_ADDR_LOOPBACK(v86);
  }
  else
  {
    v68 = v86->u.Byte[0] == 127;
  }
  if ( v68 )
  {
    if ( (v24 & 0xFFFFFFF) != 0 )
    {
      goto LABEL_129;
    }
    v26 = *((_DWORD *)i - 5) ^ v24;
LABEL_26:
    v24 ^= v26 & 0xFFFFFFF;
  }
  v27 = v92;
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(a1 + 176))(v92) )
  {
    if ( !IppCanonicalizeScopeId((__int64)(i - 6), v92, (int *)&v80) )
    {
      goto LABEL_129;
    }
    AddressInScope = (_LIST_ENTRY *)IppFindAddressInScope((__int64)(i - 6), v80, (char *)v27);
    v82 = AddressInScope;
    if ( !AddressInScope )
    {
      v33 = v83;
      NextHopAtDpcHelper = -1073741275;
      v39 = (_DWORD ***)v83;
      goto LABEL_48;
    }
    if ( LODWORD(AddressInScope[1].Blink) != 1 )
    {
      v33 = v83;
      NextHopAtDpcHelper = -1073741811;
      v39 = (_DWORD ***)v83;
      goto LABEL_48;
    }
    Blink = AddressInScope->Blink;
    Context = Blink;
    if ( _InterlockedIncrement64((volatile signed __int64 *)&Blink[9].Blink) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( Blink )
    {
      goto LABEL_157;
    }
  }
  else
  {
    if ( !a )
    {
      Blink = (_LIST_ENTRY *)Context;
      goto LABEL_30;
    }
    Context = IppFindInterfaceByLuid(a1, a);
    Blink = (_LIST_ENTRY *)Context;
    if ( !Context )
    {
      v33 = v83;
      NextHopAtDpcHelper = -1073741275;
      v39 = (_DWORD ***)v83;
      AddressInScope = (_LIST_ENTRY *)v83;
      goto LABEL_48;
    }
LABEL_157:
    v70 = v24 >> 28;
    if ( (unsigned int)v70 <= 1 )
    {
      Flink = (int)Blink->Blink;
    }
    else if ( (unsigned int)v70 >= 0xE )
    {
      Flink = (int)Blink->Flink->Flink;
    }
    else
    {
      _mm_lfence();
      Flink = *((_DWORD *)&Blink[48].Flink + v70) & 0xFFFFFFF;
    }
    if ( (v24 & 0xFFFFFFF) != 0 )
    {
      if ( (v24 & 0xFFFFFFF) != Flink )
      {
        v33 = v83;
        NextHopAtDpcHelper = -1073741811;
        v39 = (_DWORD ***)v83;
        goto LABEL_47;
      }
    }
    else
    {
      v24 ^= (v24 ^ Flink) & 0xFFFFFFF;
    }
  }
LABEL_30:
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(i - 1) + 176LL))(v86) )
  {
    if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*(i - 1) + 176LL))(v86) )
    {
      goto LABEL_72;
    }
    v29 = v24;
    v30 = Blink;
    if ( !v82 )
    {
      goto LABEL_33;
    }
    if ( LODWORD(v82[1].Blink) != 1 )
    {
      goto LABEL_72;
    }
    if ( Blink )
    {
      if ( Blink == v82->Blink )
      {
        goto LABEL_67;
      }
LABEL_72:
      v33 = v83;
      NextHopAtDpcHelper = -1073741305;
      v39 = (_DWORD ***)v83;
      goto LABEL_47;
    }
    v30 = v82->Blink;
LABEL_33:
    if ( v30 )
    {
LABEL_67:
      v49 = v24 >> 28;
      if ( (unsigned int)v49 <= 1 )
      {
        v50 = (int)v30->Blink;
      }
      else if ( (unsigned int)v49 >= 0xE )
      {
        v50 = (int)v30->Flink->Flink;
      }
      else
      {
        v50 = *((_DWORD *)&v30[48].Flink + v49) & 0xFFFFFFF;
      }
      if ( (v24 & 0xFFFFFFF) != 0 )
      {
        if ( (v24 & 0xFFFFFFF) != v50 )
        {
          goto LABEL_72;
        }
      }
      else
      {
        v29 = v24 ^ (v24 ^ v50) & 0xFFFFFFF;
      }
    }
    if ( v82 )
    {
      v31 = v82->Blink;
    }
    else
    {
      v31 = Blink;
    }
    v32 = IppFindOrCreatePath((__int64)(i - 6), v86, v29, v31, v82, &v85);
    if ( v32 == -1073741275 )
    {
      v37 = (PIO_WORKITEM *)(i + 10);
      NextHopAtDpcHelper = -1073741252;
      v33 = v85;
LABEL_74:
      v39 = (_DWORD ***)v81;
      AddressInScope = v82;
      goto LABEL_49;
    }
    v33 = v85;
    NextHopAtDpcHelper = v32;
    if ( v32 < 0 )
    {
      v39 = (_DWORD ***)v81;
      goto LABEL_47;
    }
    RouteFromPath = (PVOID)IppGetRouteFromPath(v85);
    if ( RouteFromPath )
    {
      v81 = *(_QWORD *)v33;
      v35 = *(_QWORD *)(v81 + 32);
      v36 = _InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v35
                                        + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
              2uLL);
      v37 = v77;
      v38 = RouteFromPath;
      if ( (v36 & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
      }
LABEL_41:
      if ( v91 )
      {
        if ( (int *)a1 == &Ipv4Global )
        {
          memset(v91, 0, 0x68uLL);
          if ( v38 )
          {
            NextHopAtDpcHelper = IppFillUnicastRouteData(
                                   a1,
                                   (__int64)v38,
                                   0,
                                   (__int64)v91,
                                   (__int64)v91 + 48,
                                   (__int64)v91 + 76,
                                   (char *)v91 + 84);
          }
          v39 = (_DWORD ***)v81;
          v40 = 0;
          v41 = **(void ***)(v81 + 16);
          v84 = *(PVOID *)(v81 + 8);
          v85 = v41;
          a = *(void **)(*(_QWORD *)v84 + 40LL);
          v42 = (*((__int64 (__fastcall **)(void *))a + 21))(v41);
          v43 = v42;
          if ( v42 != 14 )
          {
            v67 = *((_WORD *)a + 14) == 23 ? IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v85) : *(_BYTE *)v85 == 127;
            if ( !v67 )
            {
              if ( (int)v43 <= 1 )
              {
                v40 = *((_DWORD *)v84 + 2) & 0xFFFFFFF;
              }
              else if ( (int)v43 >= 14 )
              {
                v40 = **(_DWORD **)v84 & 0xFFFFFFF;
              }
              else
              {
                v40 = *((_DWORD *)v84 + v43 + 192) & 0xFFFFFFF;
              }
            }
          }
          v44 = v91;
          *((_DWORD *)v91 + 23) = v40;
          v44[24] = **v39[2];
        }
        else
        {
          memset(v91, 0, 0x98uLL);
          if ( v38 )
          {
            NextHopAtDpcHelper = IppFillUnicastRouteData(
                                   a1,
                                   (__int64)v38,
                                   0,
                                   (__int64)v91,
                                   (__int64)v91 + 72,
                                   (__int64)v91 + 100,
                                   (_QWORD *)v91 + 15);
          }
          v39 = (_DWORD ***)v81;
          v64 = 0;
          v65 = **(void ***)(v81 + 16);
          v84 = *(PVOID *)(v81 + 8);
          a = v65;
          v92 = *(IN6_ADDR **)(*(_QWORD *)v84 + 40LL);
          if ( (*(unsigned int (**)(void))&v92[10].u.Word[4])() != 14 && !INET_IS_ADDR_LOOPBACK(v92[1].u.Word[6], a) )
          {
            if ( (int)v69 <= 1 )
            {
              v64 = *((_DWORD *)v84 + 2) & 0xFFFFFFF;
            }
            else if ( (int)v69 >= 14 )
            {
              v64 = **(_DWORD **)v84 & 0xFFFFFFF;
            }
            else
            {
              v64 = *((_DWORD *)v84 + v69 + 192) & 0xFFFFFFF;
            }
          }
          v66 = (char *)v91;
          *((_DWORD *)v91 + 32) = v64;
          *(_OWORD *)(v66 + 132) = *(_OWORD *)*v39[2];
        }
        goto LABEL_47;
      }
      goto LABEL_74;
    }
  }
  else
  {
    v33 = v83;
  }
  v79 = KfRaiseIrql(2u);
  v51 = 1;
  v84 = 0LL;
  v85 = 0LL;
  while ( 2 )
  {
    v80 = 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           (__int64)v13,
                           (__int64)Context,
                           v86,
                           v24,
                           (__int64)v82,
                           v51,
                           v74,
                           &v84,
                           &v85,
                           &v80);
    if ( NextHopAtDpcHelper < 0 )
    {
      v72 = (volatile signed __int64 *)v84;
      goto LABEL_172;
    }
    v52 = Context;
    v78 = 0;
    v53 = *(_DWORD *)v84 == 1634496585;
    RouteFromPath = v82;
    v83 = Context;
    P = v84;
    if ( v53 && *((_DWORD *)v84 + 6) == 4 )
    {
      v52 = (_DWORD *)*((_QWORD *)v84 + 1);
      v83 = v52;
    }
    v54 = (_DWORD *)*((_QWORD *)v84 + 1);
    a = v54;
    if ( v82 )
    {
      v58 = v82[2].Flink;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v58->Flink
                                        + (unsigned int)(LODWORD(v58[1].Flink)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v58[1].Flink)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)&v58[1].Blink, 2uLL);
      }
    }
    else
    {
      if ( !v52 )
      {
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v54, v86, (int *)v84, 0);
        v56 = RouteFromPath;
        v57 = (_QWORD *)BestSourceAddressOnHost;
        v81 = BestSourceAddressOnHost;
        v76 = 1;
        goto LABEL_95;
      }
      RouteFromPath = (PVOID)IppFindBestSourceAddressOnInterface((__int64)v52, v86->u.Byte, (__int64)v84, 0);
      v56 = RouteFromPath;
      if ( !RouteFromPath )
      {
        v57 = 0LL;
        v76 = 1;
        v81 = 0LL;
        goto LABEL_95;
      }
    }
    v59 = (PVOID)IppFindBestSourceAddressOnHost((__int64 *)v54, v86, (int *)P, 1);
    v56 = RouteFromPath;
    if ( v59 == RouteFromPath )
    {
      if ( v83 != v54 )
      {
        LOBYTE(v80) = v80 | 2;
      }
    }
    else
    {
      LOBYTE(v80) = v80 | 1;
    }
    if ( v59 )
    {
      IppDereferenceLocalAddress((__int64)v59);
      v56 = RouteFromPath;
    }
    v60 = *(_DWORD *)(v56[2] + 8LL) >> 28;
    if ( (unsigned int)v60 <= 1 )
    {
      v61 = v83[2];
      v62 = v54[2];
    }
    else if ( (unsigned int)v60 >= 0xE )
    {
      v61 = **(_DWORD **)v83;
      v62 = **(_DWORD **)v54;
    }
    else
    {
      v61 = v83[v60 + 192] & 0xFFFFFFF;
      v62 = v54[v60 + 192] & 0xFFFFFFF;
    }
    if ( v62 == v61 )
    {
      v57 = v56;
      v81 = (__int64)v56;
      v76 = 1;
    }
    else
    {
      IppDereferenceLocalAddress((__int64)v56);
      v56 = RouteFromPath;
      v57 = 0LL;
      v78 = 1;
      v76 = 0;
      v81 = 0LL;
    }
LABEL_95:
    v63 = v77;
    if ( (unk_140236825 & 0x20) != 0 )
    {
      if ( v57 )
      {
        v73 = *(__int128 **)v57[2];
      }
      else
      {
        v73 = 0LL;
      }
      if ( v56 )
      {
        v56 = *(_QWORD **)v56[2];
      }
      IppLogSrcAddrLookupEvent(*(_QWORD *)a, v86, (__int128 *)v56, v73, (__int64)v83, (__int64)a, v80);
      v63 = v77;
    }
    if ( v78 )
    {
      if ( *(_DWORD *)P == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)P);
      }
      else if ( *(_DWORD *)P == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)P);
      }
      if ( v85 )
      {
        IppDereferenceRoute((volatile signed __int64 *)v85);
        v85 = 0LL;
      }
      v51 = v76;
      continue;
    }
    break;
  }
  if ( v57 )
  {
    v38 = v85;
    RouteFromPath = v85;
    KeLowerIrql(v79);
    v37 = v77;
    NextHopAtDpcHelper = 0;
    goto LABEL_41;
  }
  v72 = (volatile signed __int64 *)P;
  NextHopAtDpcHelper = -1073741251;
  v77 = v63;
LABEL_172:
  if ( v85 )
  {
    IppDereferenceRoute((volatile signed __int64 *)v85);
  }
  if ( v72 )
  {
    if ( *(_DWORD *)v72 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v72);
    }
    else if ( *(_DWORD *)v72 == 1701736521 )
    {
      IppDereferenceNeighbor(v72);
    }
  }
  KeLowerIrql(v79);
  v81 = 0LL;
  P = 0LL;
  RouteFromPath = 0LL;
  v39 = 0LL;
LABEL_47:
  AddressInScope = v82;
LABEL_48:
  v37 = v77;
LABEL_49:
  v46 = _InterlockedExchangeAdd64(v14, 0xFFFFFFFFFFFFFFFFuLL);
  v21 = v46 <= 1;
  v47 = v46 - 1;
  if ( v21 )
  {
    if ( v47 )
    {
      __fastfail(0xEu);
    }
    IoQueueWorkItem(*v37, (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
    AddressInScope = v82;
  }
  if ( AddressInScope )
  {
    IppDereferenceLocalAddress((__int64)AddressInScope);
  }
  if ( Context )
  {
    IppDereferenceInterface(Context);
  }
  if ( v33 )
  {
    v33[26] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    IppDereferencePathPrimitive((__int64)v33);
  }
  if ( RouteFromPath )
  {
    IppDereferenceRoute((volatile signed __int64 *)RouteFromPath);
  }
  if ( v39 )
  {
    IppDereferenceLocalAddress((__int64)v39);
  }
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
