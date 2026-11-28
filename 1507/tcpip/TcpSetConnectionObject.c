/*
 * XREFs of TcpSetConnectionObject @ 0x1C0039FEC
 * Callers:
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C0072EA0 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C0072EB0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C0078040 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C0078050 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C0119B60 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C0119B70 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C0119B80 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0119B90 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionEstatsTraceParameters @ 0x1C0119BA0 (TcpSetAllConnectionEstatsTraceParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C0119BB0 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     InetResolveSockAddrToAf @ 0x1C003A5A4 (InetResolveSockAddrToAf.c)
 *     TcpSetTcbConnectionObject @ 0x1C003A694 (TcpSetTcbConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C003A7DC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C003A88C (InetFindAndReferenceCompartmentAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C006C068 (InetFindAndReferenceLocalAddressAf.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00ADBAC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00ADD24 (TcpFindAndReferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B0858 (TcpDereferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  SOCKADDR_IN6 *a; // r15
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v4; // di
  _QWORD *v5; // rsi
  __int64 v6; // r8
  unsigned int ThreadObjectCompartmentId; // eax
  __int64 v8; // rax
  int *v9; // r13
  int v10; // eax
  __int64 v11; // rdi
  int v12; // ebx
  unsigned int v13; // r14d
  ULONG sin6_scope_id; // ebx
  void *p_sin6_addr; // r12
  __int64 v16; // rax
  __int64 v17; // rbx
  bool v18; // zf
  SOCKADDR_IN6 *v19; // r12
  KIRQL v20; // al
  USHORT sin6_port; // cx
  __int64 v22; // r13
  int v23; // r14d
  __int64 v24; // r8
  int v25; // r14d
  int v26; // eax
  __int64 v27; // r9
  int v28; // r14d
  int v29; // eax
  PKSPIN_LOCK v30; // r14
  int v31; // edx
  _DWORD *v32; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // r14
  _LIST_ENTRY *v35; // rdx
  _LIST_ENTRY *Flink; // rdx
  bool v37; // zf
  unsigned int v38; // ebx
  __int64 v39; // rcx
  ADDRESS_FAMILY v41; // cx
  _DWORD *Byte; // rax
  int v43; // r8d
  ULONG v44; // eax
  __int64 v45; // rax
  __int16 v46; // r14
  __int16 v47; // bx
  __int64 v48; // rax
  KSPIN_LOCK *v49; // r14
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  USHORT v54; // [rsp+58h] [rbp-A8h] BYREF
  USHORT v55; // [rsp+60h] [rbp-A0h]
  USHORT v56; // [rsp+68h] [rbp-98h] BYREF
  USHORT v57; // [rsp+70h] [rbp-90h]
  __int16 v58; // [rsp+72h] [rbp-8Eh]
  _DWORD v59[3]; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  PRTL_DYNAMIC_HASH_TABLE *v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+98h] [rbp-68h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  _WORD *v66; // [rsp+B0h] [rbp-50h]
  __int64 v67; // [rsp+B8h] [rbp-48h]
  ULONG_PTR Signature; // [rsp+C0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v70[3]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v71[3]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v72[3]; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v74[3]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v75[6]; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v77[6]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v78[14]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v80; // [rsp+260h] [rbp+160h] BYREF
  __int64 v81; // [rsp+268h] [rbp+168h] BYREF

  *(_QWORD *)&v59[1] = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  a = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = a->sin6_family;
  if ( a->sin6_family != 23 && sin6_family != 2 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01C68B8);
  if ( !KeTestSpinLock(&qword_1C01C68B0) )
  {
    _InterlockedDecrement(dword_1C01C68B8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C68B0, &v76);
    _InterlockedIncrement(dword_1C01C68B8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  }
  v5 = (_QWORD *)*((_QWORD *)&TcpInetTransport + sin6_family + 59);
  if ( v5 )
  {
    v6 = v5[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v6
                                      + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01C68B8);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221226021LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = InetFindAndReferenceCompartmentAf(v5, ThreadObjectCompartmentId);
  v67 = v8;
  v9 = (int *)v8;
  if ( !v8 )
  {
    v13 = -1073741564;
LABEL_105:
    InetDereferenceAf(v5);
    return v13;
  }
  v10 = InetResolveSockAddrToAf(
          (int)&TcpInetTransport,
          (int)v5,
          v8,
          0,
          a,
          (__int64)&v80,
          (__int64)&v81,
          (__int64)v59,
          (__int64)&v60);
  v11 = v60;
  v12 = v10;
  v13 = -1073741305;
  if ( v10 < 0 )
    goto LABEL_65;
  if ( (_BYTE)v80 )
    goto LABEL_102;
  if ( (_QWORD *)v60 == v5 )
  {
    if ( a->sin6_family == 23 )
      sin6_scope_id = a->sin6_scope_id;
    else
      sin6_scope_id = 0;
    p_sin6_addr = &a->sin6_addr;
    if ( a->sin6_family != 23 )
      p_sin6_addr = &a->sin6_flowinfo;
    memset(&v75[1], 0, 0x28uLL);
    v75[0] = *(_QWORD *)(v60 + 40);
    v16 = *(_QWORD *)(v60 + 48);
    v75[1] = v9;
    v75[5] = p_sin6_addr;
    LODWORD(v75[4]) = sin6_scope_id;
    if ( (*(int (__fastcall **)(_QWORD *))(v16 + 176))(v75) < 0 )
      goto LABEL_64;
    v17 = v75[3];
    v18 = v75[3] == 0LL;
  }
  else
  {
    v41 = a->sin6_family;
    Byte = a->sin6_addr.u.Byte;
    v43 = *v9;
    if ( a->sin6_family != 23 )
      Byte = &a->sin6_flowinfo;
    v63 = Byte[3];
    if ( v41 == 23 )
      v44 = a->sin6_scope_id;
    else
      v44 = 0;
    v17 = InetFindAndReferenceLocalAddressAf(v60, 0, v43, (unsigned int)&v63, v44);
    v18 = v17 == 0;
  }
  v64 = v17;
  if ( v18 )
  {
LABEL_64:
    v12 = -1073741305;
LABEL_65:
    if ( v11 )
    {
      if ( (_QWORD *)v11 != v5 )
        InetDereferenceAf(v11);
      v11 = 0LL;
    }
    if ( v12 < 0 )
    {
      v72[1] = v9;
      v72[2] = 0LL;
      v72[0] = v5[5];
      (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v72);
      goto LABEL_105;
    }
LABEL_102:
    if ( (_QWORD *)v11 != v5 )
      InetDereferenceAf(v11);
    v71[0] = v5[5];
    v52 = v5[6];
    v71[2] = 0LL;
    v71[1] = v9;
    (*(void (__fastcall **)(_QWORD *))(v52 + 256))(v71);
    goto LABEL_105;
  }
  v19 = a + 1;
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (unsigned int)&TcpInetTransport,
              (_DWORD)v9,
              LOWORD(v59[0]),
              v11,
              v81,
              (__int64)&a[1],
              (__int64)&v61,
              (__int64)&v59[1]) < 0 )
  {
    memset(&v77[1], 0, 0x28uLL);
    v77[0] = *(_QWORD *)(v11 + 40);
    v45 = *(_QWORD *)(v11 + 48);
    v77[3] = v17;
    (*(void (__fastcall **)(_QWORD *))(v45 + 184))(v77);
    if ( (_QWORD *)v11 != v5 )
      InetDereferenceAf(v11);
    v74[1] = v9;
    v74[2] = 0LL;
    v74[0] = v5[5];
    (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v74);
    goto LABEL_105;
  }
  v20 = KfRaiseIrql(2u);
  sin6_port = a[1].sin6_port;
  memset(&Context, 0, sizeof(Context));
  v22 = v61;
  NewIrql = v20;
  v57 = a->sin6_port;
  v54 = v57;
  v55 = sin6_port;
  v56 = sin6_port;
  if ( *(_QWORD *)(v17 + 48) )
    v23 = *(_DWORD *)(v17 + 48);
  else
    v23 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v17 + 16),
            *(unsigned __int16 *)(v61 + 72),
            *(unsigned __int16 *)(v61 + 72));
  v24 = *(unsigned __int16 *)(v22 + 72);
  v66 = (_WORD *)(v22 + 24);
  if ( *(_WORD *)(v22 + 24) == 23 )
  {
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v59[1], v24, 0LL) ^ v23;
    v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v56, 2LL, 32LL);
    v27 = 34LL;
  }
  else
  {
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v59[1], v24, 0LL) ^ v23;
    v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v56, 2LL, 8LL);
    v27 = 10LL;
  }
  v28 = v26 ^ v25;
  v29 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v54, 2LL, v27);
  v58 = PartitionMask;
  Signature = v29 ^ (unsigned int)v28 | 0x80000000LL;
  v65 = (unsigned __int16)(v29 ^ v28);
  v62 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v65 & PartitionMask));
  v30 = (PKSPIN_LOCK)*v62;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v62)->Flags, &LockHandle);
  v31 = 0;
  if ( *((int *)v30 + 2) >= 0 )
  {
    v32 = v30 + 8;
    do
    {
      while ( *v32 )
        ;
      ++v31;
      v32 += 16;
    }
    while ( v31 <= *((_DWORD *)v30 + 2) );
    v11 = v60;
    v22 = v61;
  }
  if ( v58 != PartitionMask )
  {
    v46 = v65;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v47 = PartitionMask;
      v62 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v46 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v62, &LockHandle);
    }
    while ( v47 != PartitionMask );
    v17 = v64;
    v19 = a + 1;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v62[1], Signature, &Context); i; i = RtlGetNextEntryHashTable(v62[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v55 && *((_WORD *)p_Blink + 56) == v57 && p_Blink[2] == (_LIST_ENTRY *)v22 )
    {
      v35 = p_Blink[3];
      if ( v35->Flink[1].Flink == *(_LIST_ENTRY **)(v17 + 16) )
      {
        Flink = v35[1].Flink;
        if ( *v66 == 23 )
        {
          if ( Flink->Blink != *(_LIST_ENTRY **)(*(_QWORD *)&v59[1] + 8LL) )
            continue;
          v37 = Flink->Flink == **(_LIST_ENTRY ***)&v59[1];
        }
        else
        {
          v37 = LODWORD(Flink->Flink) == **(_DWORD **)&v59[1];
        }
        if ( v37 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v11 = v60;
          v22 = v61;
          goto LABEL_43;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  p_Blink = 0LL;
LABEL_43:
  if ( p_Blink )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
      v38 = TcpSetTcbConnectionObject((PKSPIN_LOCK)p_Blink);
    else
      v38 = -1073741275;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 60);
      }
      else
      {
        p_Blink[60] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(p_Blink + 60);
      }
    }
    v11 = v60;
    v22 = v61;
  }
  else
  {
    v48 = TcpFindAndReferenceSynTcb(v22, v17, a->sin6_port, v59[1], v19->sin6_port);
    v49 = (KSPIN_LOCK *)v48;
    if ( v48 )
    {
      if ( (*(_BYTE *)(v48 + 130) & 1) != 0 )
      {
        if ( a1 == 16 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)v48);
          v38 = 0;
        }
        else
        {
          v38 = -1073741637;
        }
      }
      else
      {
        v38 = -1073741275;
      }
      KeReleaseSpinLockFromDpcLevel(v49);
      TcpDereferenceSynTcb(v49);
    }
    else
    {
      v50 = TcpFindAndReferenceTimeWaitTcb(v22, v17, a->sin6_port, v59[1], v19->sin6_port);
      v51 = v50;
      if ( v50 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v50 + 56));
        TcpDereferenceTimeWaitTcb(v51);
        v38 = -1073741637;
      }
      else
      {
        v38 = -1073741275;
      }
    }
  }
  KeLowerIrql(NewIrql);
  memset(&v78[1], 0, 0x28uLL);
  v78[0] = *(_QWORD *)(v11 + 40);
  v78[3] = v64;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 184LL))(v78);
  if ( v22 != v11 )
    InetDereferenceAf(v22);
  if ( (_QWORD *)v11 != v5 )
    InetDereferenceAf(v11);
  v70[2] = 0LL;
  v70[0] = v5[5];
  v70[1] = v67;
  (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v70);
  v39 = v5[2];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v39
                                    + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return v38;
}
