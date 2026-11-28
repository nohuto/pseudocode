/*
 * XREFs of RawSendMessages @ 0x1C00930F8
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C00930F0 (RawTlProviderSendMessages.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00934A4 (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetInspectAncillaryData @ 0x1C011804C (InetInspectAncillaryData.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C0134A3C (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C0134AF4 (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 *     AleBfeEngineAccessCheck @ 0x1C0141694 (AleBfeEngineAccessCheck.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 *     InetCreateSendContext @ 0x1C018CDA4 (InetCreateSendContext.c)
 *     InetValidateLocalAddressAf @ 0x1C018D580 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  __int64 v5; // r14
  int v6; // esi
  void *v7; // r15
  KIRQL v8; // r12
  unsigned __int16 *v9; // r12
  __int64 v10; // r8
  int v11; // ebx
  int v12; // ecx
  KSPIN_LOCK v13; // r10
  __int16 v14; // ax
  int v15; // r9d
  unsigned __int16 *v16; // r13
  KSPIN_LOCK v17; // rax
  KSPIN_LOCK v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // r9
  _QWORD *v21; // r10
  unsigned __int64 v22; // rcx
  int *v23; // rsi
  int v24; // eax
  void *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // ebx
  __int64 v30; // rcx
  KSPIN_LOCK v31; // rax
  unsigned __int16 *v33; // rsi
  unsigned __int16 v34; // r11
  ADDRESS_FAMILY v35; // cx
  UCHAR v36; // al
  KSPIN_LOCK v37; // rcx
  KSPIN_LOCK v38; // r8
  __int64 v39; // rdx
  int v40; // r8d
  ADDRESS_FAMILY v41; // cx
  UCHAR v42; // al
  KSPIN_LOCK v43; // rcx
  KSPIN_LOCK v44; // r8
  __int64 v45; // rdx
  int v46; // r8d
  ADDRESS_FAMILY v47; // cx
  UCHAR v48; // al
  KSPIN_LOCK v49; // rcx
  KSPIN_LOCK v50; // r8
  __int64 v51; // rdx
  int v52; // edx
  int v53; // eax
  int v54; // r8d
  __int64 SendContext; // rax
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v59; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+78h] [rbp-88h] BYREF
  __int128 v61; // [rsp+90h] [rbp-70h]
  __int128 v62; // [rsp+A0h] [rbp-60h]
  __int128 v63; // [rsp+B0h] [rbp-50h]
  __int128 v64; // [rsp+C0h] [rbp-40h]
  __int128 v65; // [rsp+D0h] [rbp-30h]
  __int128 v66; // [rsp+E0h] [rbp-20h]
  __int128 v67; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v68; // [rsp+100h] [rbp+0h] BYREF
  __int128 v69; // [rsp+110h] [rbp+10h] BYREF
  __int128 v70; // [rsp+120h] [rbp+20h] BYREF
  __int128 v71; // [rsp+130h] [rbp+30h] BYREF
  __int128 v72; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v73[20]; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v75[120]; // [rsp+210h] [rbp+110h] BYREF
  KSPIN_LOCK v76; // [rsp+288h] [rbp+188h]
  KIRQL NewIrql; // [rsp+300h] [rbp+200h]
  int v79; // [rsp+308h] [rbp+208h]

  v2 = 0LL;
  v3 = a2;
  v5 = 0LL;
  v6 = 0;
  v57 = 0LL;
  v7 = 0LL;
  v56 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v8 = KfRaiseIrql(2u);
  NewIrql = v8;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[6] & 2) == 0 )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v8);
    return 3221225485LL;
  }
  v9 = *(unsigned __int16 **)(v3 + 32);
  if ( !v9 )
  {
    if ( !*((_QWORD *)SpinLock + 26) )
    {
      v6 = -1073741811;
LABEL_56:
      _InterlockedDecrement(SpinLock + 2);
      goto LABEL_121;
    }
    v5 = *((_QWORD *)SpinLock + 27);
    if ( *(_DWORD *)(v3 + 56) )
    {
      v6 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 11), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(v3 + 48));
      if ( v6 < 0 )
        goto LABEL_56;
    }
    if ( v5 != *((_QWORD *)SpinLock + 15) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1);
    v30 = *(_QWORD *)(v5 + 40);
    v76 = *((_QWORD *)SpinLock + 26);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v5 + 48) + 72LL))(v30, v75);
    v58 = v76;
    v57 = 0LL;
    if ( *((_QWORD *)SpinLock + 7) == v5 )
    {
      v31 = *((_QWORD *)SpinLock + 21);
    }
    else
    {
      if ( v5 != *((_QWORD *)SpinLock + 24) )
      {
        v56 = 0LL;
        goto LABEL_65;
      }
      v31 = *((_QWORD *)SpinLock + 23);
    }
    v56 = v31;
LABEL_65:
    _InterlockedIncrement(SpinLock + 4);
    _InterlockedDecrement(SpinLock + 2);
    goto LABEL_46;
  }
  _InterlockedIncrement(SpinLock + 4);
  LODWORD(v10) = *v9;
  v58 = 0LL;
  if ( (_WORD)v10 == 23 )
    v11 = *((_DWORD *)v9 + 6);
  else
    v11 = 0;
  v12 = *((_DWORD *)SpinLock + 6);
  if ( (v12 & 0x20) == 0 && (_WORD)v10 != 23 && *((_DWORD *)v9 + 1) == -1 )
  {
    v6 = -1073741790;
LABEL_89:
    _InterlockedDecrement(SpinLock + 2);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v35 = *v9;
      *(_QWORD *)&v66 = v9;
      v36 = SOCKADDR_SIZE(v35);
      v37 = *((_QWORD *)SpinLock + 7);
      WORD4(v66) = v36;
      v38 = *((_QWORD *)SpinLock + 14);
      v67 = v66;
      *(_QWORD *)&v61 = InetFormatLocalSockAddrAtDispatchLevel(v37, v39, v38, 0LL);
      WORD4(v61) = SOCKADDR_SIZE(*(_WORD *)v61);
      v69 = v61;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        v40,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 16),
        (__int64)&v69,
        (__int64)&v67,
        v6);
    }
    goto LABEL_47;
  }
  v13 = *((_QWORD *)SpinLock + 15);
  v14 = *((_WORD *)SpinLock + 52);
  v15 = ((unsigned __int8)v12 >> 4) & 1;
  if ( !*((_QWORD *)SpinLock + 12) )
  {
    v6 = -1073741808;
    goto LABEL_89;
  }
  if ( v14 && (v12 & 0x10) == 0 )
  {
    if ( v14 != (_WORD)v10 )
      goto LABEL_15;
    if ( v14 == 23 )
    {
      if ( (_WORD)v10 == 23 ? IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v9 + 4)) : 0 )
        goto LABEL_15;
    }
    goto LABEL_14;
  }
  if ( (_WORD)v10 != 23 || (v33 = v9 + 4, !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v9 + 4))) )
  {
    if ( (_BYTE)v15 || *(_WORD *)(v13 + 24) != (_WORD)v10 )
    {
      v16 = (unsigned __int16 *)a2;
      goto LABEL_17;
    }
LABEL_14:
    v5 = v13;
LABEL_15:
    if ( (_WORD)v10 == 23 )
      v16 = v9 + 4;
    else
      v16 = v9 + 2;
    goto LABEL_17;
  }
  if ( (_BYTE)v15 )
    v5 = v13;
  else
    v5 = InetFindAndReferenceAf((__int64)&RawInetTransport, v34);
  if ( *v9 != 23 )
    v33 = v9 + 2;
  v16 = v33 + 6;
LABEL_17:
  if ( !v5 )
  {
    v6 = -1073741305;
    goto LABEL_89;
  }
  if ( *((_QWORD *)SpinLock + 7) == v5 )
  {
    v17 = *((_QWORD *)SpinLock + 21);
LABEL_20:
    v56 = v17;
    goto LABEL_21;
  }
  if ( v5 == *((_QWORD *)SpinLock + 24) )
  {
    v17 = *((_QWORD *)SpinLock + 23);
    goto LABEL_20;
  }
  v56 = 0LL;
LABEL_21:
  v18 = *((_QWORD *)SpinLock + 14);
  if ( v18 && *(_DWORD *)(v18 + 24) == 1 )
  {
    v57 = InetValidateLocalAddressAf(*((_QWORD *)SpinLock + 15));
    if ( !v57 )
    {
      _InterlockedDecrement(SpinLock + 2);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v47 = *v9;
        *(_QWORD *)&v63 = v9;
        v48 = SOCKADDR_SIZE(v47);
        v49 = *((_QWORD *)SpinLock + 7);
        WORD4(v63) = v48;
        v50 = *((_QWORD *)SpinLock + 14);
        v72 = v63;
        *(_QWORD *)&v65 = InetFormatLocalSockAddrAtDispatchLevel(v49, v51, v50, 0LL);
        v52 = SOCKADDR_SIZE(*(_WORD *)v65);
        v53 = *((_DWORD *)SpinLock + 16);
        WORD4(v65) = v52;
        v70 = v65;
        WPP_SF_qD_SOCKADDR__SOCKADDR_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v52,
          v54,
          (_DWORD)SpinLock,
          v53,
          (__int64)&v70,
          (__int64)&v72);
      }
      v6 = -1073741503;
      goto LABEL_47;
    }
  }
  else
  {
    v57 = 0LL;
  }
  _InterlockedDecrement(SpinLock + 2);
  LODWORD(v19) = *(_DWORD *)(a2 + 56);
  if ( (_DWORD)v19 )
  {
    v20 = *(_QWORD **)(a2 + 48);
    while ( (unsigned int)v19 >= 0x10 )
    {
      v10 = *v20;
      v21 = v20;
      if ( *v20 < 0x10uLL
        || (v22 = (((v10 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL, v22 < 0x10)
        || (unsigned int)v19 < v22
        || (v20 = (_QWORD *)((char *)v20 + v22),
            v19 = (unsigned int)v19 - (((((_DWORD)v10 - 9) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8),
            *((_DWORD *)v21 + 2) != (*(_WORD *)(v5 + 24) != 2 ? 0x29 : 0)) )
      {
        v6 = -1073741811;
        goto LABEL_47;
      }
      if ( *((_DWORD *)v21 + 3) == 60 )
      {
        v6 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 11), v19);
        goto LABEL_33;
      }
    }
    v6 = 0;
LABEL_33:
    if ( v6 < 0 )
      goto LABEL_47;
  }
  v23 = (int *)*((_QWORD *)SpinLock + 12);
  v24 = *v23;
  if ( v5 != *((_QWORD *)SpinLock + 7) )
    v23 = 0LL;
  v79 = v24;
  v25 = (void *)FsbAllocate(RawJoinPathContextPool);
  v7 = v25;
  if ( !v25 )
    goto LABEL_106;
  memset(v25, 0, 0x50uLL);
  _InterlockedIncrement(SpinLock + 4);
  *((_QWORD *)v7 + 1) = SpinLock;
  *((_DWORD *)v7 + 4) = 259;
  v59 = *((_QWORD *)SpinLock + 11);
  memset(v73, 0, 152);
  v73[2] = v56;
  LODWORD(v73[7]) = v11;
  LODWORD(v73[3]) = *(_DWORD *)(a2 + 56);
  v73[4] = *(_QWORD *)(a2 + 48);
  v73[8] = v16;
  if ( v23 )
    v73[0] = v23;
  else
    LODWORD(v73[1]) = v79;
  v2 = v57;
  if ( v57 )
  {
    v73[9] = v57;
  }
  else
  {
    v73[11] = 0LL;
    LODWORD(v73[10]) = 0;
  }
  v26 = *(_QWORD *)(v5 + 40);
  v73[16] = v59;
  v27 = *(_QWORD *)(v5 + 48);
  v73[17] = v7;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v27 + 72))(v26, v73);
  v58 = v73[15];
  if ( v6 != 259 && _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(SpinLock);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v41 = *v9;
      *(_QWORD *)&v62 = v9;
      v42 = SOCKADDR_SIZE(v41);
      v43 = *((_QWORD *)SpinLock + 7);
      WORD4(v62) = v42;
      v44 = *((_QWORD *)SpinLock + 14);
      v71 = v62;
      *(_QWORD *)&v64 = InetFormatLocalSockAddrAtDispatchLevel(v43, v45, v44, 0LL);
      WORD4(v64) = SOCKADDR_SIZE(*(_WORD *)v64);
      v68 = v64;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        v46,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 16),
        (__int64)&v68,
        (__int64)&v71,
        v6);
    }
    goto LABEL_47;
  }
  v3 = a2;
LABEL_46:
  if ( v6 == 259 )
  {
    RtlAcquireWriteLockAtDpcLevel((__int64)SpinLock, &v60);
    v6 = *((_DWORD *)v7 + 4);
    if ( v6 != 259 )
    {
      v58 = *(_QWORD *)v7;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
      goto LABEL_47;
    }
    *((_BYTE *)v7 + 64) |= 1u;
    if ( *((_DWORD *)SpinLock + 64) == 1 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
      v7 = 0LL;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_3f59d9400c3b2c36b3ca5c347673b99a_Traceguids, SpinLock);
      }
      goto LABEL_106;
    }
    SendContext = InetCreateSendContext(v3);
    if ( !SendContext )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
      v7 = 0LL;
LABEL_106:
      v6 = -1073741670;
      goto LABEL_47;
    }
    *((_QWORD *)v7 + 5) = v5;
    *((_QWORD *)v7 + 7) = v2;
    *((_QWORD *)v7 + 9) = SendContext;
    ++*((_DWORD *)SpinLock + 64);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
    v6 = 259;
LABEL_121:
    KeLowerIrql(NewIrql);
    return (unsigned int)v6;
  }
LABEL_47:
  LOBYTE(v10) = v9 == 0LL;
  v28 = RawSendMessagesOnPathCreation(
          v6,
          (_DWORD)SpinLock,
          v10,
          v5,
          v58,
          v57,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          v56,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8));
  KeLowerIrql(NewIrql);
  if ( v7 )
    FsbFree(v7);
  return v28;
}
