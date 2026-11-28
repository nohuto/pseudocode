/*
 * XREFs of TcpGetConnectionObject @ 0x1C0069880
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0069860 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C0069870 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C0076B10 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C0076B20 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0118EB0 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C0118EC0 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0118ED0 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0118EE0 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0118EF0 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C0118F00 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     TcpGetTcbConnectionObject @ 0x1C006A0A0 (TcpGetTcbConnectionObject.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C006C068 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0072FAC (IN6ADDR_ISUNSPECIFIED.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00ADBAC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00ADD24 (TcpFindAndReferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B0858 (TcpDereferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C01193F8 (TcpGetSynTcbConnectionObject.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // ecx
  __int16 v3; // r14
  const SOCKADDR_IN6 *v5; // rdi
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v7; // si
  __int64 v8; // r15
  __int64 v9; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int *v13; // r10
  __int16 v14; // r9
  unsigned int TcbConnectionObject; // ebx
  ADDRESS_FAMILY v16; // r8
  _DWORD *Byte; // rbx
  char v18; // al
  char v19; // r12
  __int64 v20; // rsi
  __int64 v21; // rdx
  ULONG sin6_scope_id; // ebx
  void *p_sin6_addr; // rax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // r9
  ADDRESS_FAMILY v27; // ax
  __int64 v28; // r12
  char *v29; // rax
  _QWORD *v30; // r14
  KIRQL v31; // al
  USHORT sin6_port; // cx
  int v33; // ebx
  __int64 v34; // r8
  int v35; // ebx
  int v36; // eax
  __int64 v37; // r9
  int v38; // ebx
  int v39; // eax
  PRTL_DYNAMIC_HASH_TABLE *v40; // rbx
  PKSPIN_LOCK v41; // r14
  int v42; // edx
  _DWORD *v43; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // r14
  _LIST_ENTRY *v46; // rdx
  _LIST_ENTRY *Flink; // rcx
  bool v48; // zf
  __int64 v49; // rcx
  __int64 result; // rax
  __int64 v51; // r8
  __int64 v52; // rax
  KSPIN_LOCK *v53; // r14
  __int64 v54; // rax
  __int64 v55; // rdi
  __int64 v56; // rax
  int v57; // ecx
  _DWORD *p_sin6_flowinfo; // rax
  ULONG v59; // eax
  __int64 v60; // rax
  _QWORD *v61; // rcx
  ADDRESS_FAMILY v62; // r8
  char *v63; // rbx
  __int16 v64; // r14
  __int16 v65; // bx
  void *v66; // rcx
  __int64 v67; // rax
  signed __int64 v68; // rdx
  USHORT v69; // [rsp+30h] [rbp-D0h]
  USHORT v70; // [rsp+32h] [rbp-CEh]
  _QWORD *v71; // [rsp+38h] [rbp-C8h]
  __int64 v72; // [rsp+40h] [rbp-C0h]
  __int16 v73; // [rsp+48h] [rbp-B8h]
  __int64 v74; // [rsp+50h] [rbp-B0h] BYREF
  int *v75; // [rsp+58h] [rbp-A8h]
  __int64 v76; // [rsp+60h] [rbp-A0h]
  int v77; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v78; // [rsp+70h] [rbp-90h]
  ULONG_PTR Signature; // [rsp+78h] [rbp-88h]
  __int64 v80; // [rsp+80h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v82[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v83[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v84[3]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v85[3]; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v87[6]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v89[6]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v90[14]; // [rsp+190h] [rbp+90h] BYREF
  void *NewIrqla; // [rsp+218h] [rbp+118h]
  KIRQL NewIrql; // [rsp+218h] [rbp+118h]
  USHORT v94; // [rsp+220h] [rbp+120h] BYREF
  USHORT v95; // [rsp+228h] [rbp+128h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v3 = 0;
  v71 = 0LL;
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else if ( *(_DWORD *)(a2 + 24) < 0x38u )
  {
    return 3221225507LL;
  }
  else
  {
    v5 = *(const SOCKADDR_IN6 **)(a2 + 16);
    sin6_family = v5->sin6_family;
    if ( v5->sin6_family != 23 && sin6_family != 2 )
      return 3221225485LL;
    v7 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01C68B8);
    if ( !KeTestSpinLock(&qword_1C01C68B0) )
    {
      _InterlockedDecrement(dword_1C01C68B8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C68B0, &v88);
      _InterlockedIncrement(dword_1C01C68B8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
    }
    v8 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
    v80 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v9
                                        + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C01C68B8);
    KeLowerIrql(v7);
    if ( v8 )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v76 = 0LL;
      v75 = 0LL;
      v11 = *(_QWORD *)(v8 + 40);
      LODWORD(v76) = ThreadObjectCompartmentId;
      v12 = *(_QWORD *)(v8 + 48);
      v74 = v11;
      if ( (*(int (__fastcall **)(__int64 *))(v12 + 248))(&v74) < 0 || (v13 = v75) == 0LL )
      {
        TcbConnectionObject = -1073741564;
        goto LABEL_175;
      }
      v14 = *(_WORD *)(v8 + 24);
      TcbConnectionObject = -1073741305;
      v16 = v5->sin6_family;
      if ( v14 != v5->sin6_family && v16 )
      {
        v21 = 0LL;
LABEL_132:
        v61 = v85;
        v85[2] = 0LL;
        v85[0] = *(_QWORD *)(v8 + 40);
        v85[1] = v75;
LABEL_134:
        (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v8 + 48) + 256LL))(v61, v21);
        TcbConnectionObject = -1073741305;
LABEL_175:
        InetDereferenceAf(v8);
        return TcbConnectionObject;
      }
      if ( v14 == 23 )
      {
        Byte = v5->sin6_addr.u.Byte;
        if ( !v5->sin6_addr.u.Word[0]
          && !v5->sin6_addr.u.Word[1]
          && !v5->sin6_addr.u.Word[2]
          && !v5->sin6_addr.u.Word[3]
          && !v5->sin6_addr.u.Word[4]
          && v5->sin6_addr.u.Word[5] == 0xFFFF )
        {
          v3 = 2;
          v19 = 1;
          v56 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v16 = v5->sin6_family;
          v20 = v56;
          if ( v5->sin6_family != 23 )
            Byte = &v5->sin6_flowinfo;
          v13 = v75;
          v21 = 0LL;
          v48 = Byte[3] == 0;
          TcbConnectionObject = -1073741305;
          v18 = v48;
LABEL_20:
          if ( !v20 )
            goto LABEL_132;
          if ( v18 )
          {
            if ( v20 != v8 )
              InetDereferenceAf(v20);
            v83[2] = 0LL;
            v83[0] = *(_QWORD *)(v8 + 40);
            v83[1] = v75;
            (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v8 + 48) + 256LL))(v83, v21);
            v51 = *(_QWORD *)(v8 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v51
                                              + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) == 0 )
              return TcbConnectionObject;
            v68 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 0xFFFFFFFFFFFFFFFEuLL);
            goto LABEL_172;
          }
          if ( v20 == v8 )
          {
            if ( v16 == 23 )
              sin6_scope_id = v5->sin6_scope_id;
            else
              sin6_scope_id = 0;
            p_sin6_addr = &v5->sin6_addr;
            if ( v16 != 23 )
              p_sin6_addr = &v5->sin6_flowinfo;
            NewIrqla = p_sin6_addr;
            memset(&v87[1], 0, 0x28uLL);
            v87[0] = *(_QWORD *)(v20 + 40);
            v87[1] = v75;
            v87[5] = NewIrqla;
            v24 = *(_QWORD *)(v20 + 48);
            LODWORD(v87[4]) = sin6_scope_id;
            v25 = (*(__int64 (__fastcall **)(_QWORD *))(v24 + 176))(v87);
            v26 = 0LL;
            if ( v25 >= 0 )
            {
              v72 = v87[3];
              if ( v87[3] )
                goto LABEL_29;
            }
          }
          else
          {
            v57 = *v13;
            p_sin6_flowinfo = v5->sin6_addr.u.Byte;
            if ( v16 != 23 )
              p_sin6_flowinfo = &v5->sin6_flowinfo;
            v77 = p_sin6_flowinfo[3];
            if ( v16 == 23 )
              v59 = v5->sin6_scope_id;
            else
              v59 = 0;
            v60 = InetFindAndReferenceLocalAddressAf(v20, 0, v57, (unsigned int)&v77, v59);
            v26 = 0LL;
            v72 = v60;
            if ( v60 )
            {
LABEL_29:
              if ( v3 && !v19 )
              {
                v27 = v5[1].sin6_family;
                if ( v3 == v27
                  && (v3 != 23
                   || v27 != 23
                   || v5[1].sin6_addr.u.Word[0]
                   || v5[1].sin6_addr.u.Word[1]
                   || v5[1].sin6_addr.u.Word[2]
                   || v5[1].sin6_addr.u.Word[3]
                   || v5[1].sin6_addr.u.Word[4]
                   || v5[1].sin6_addr.u.Word[5] != 0xFFFF) )
                {
                  v28 = v20;
                }
                else
                {
                  v28 = 0LL;
                }
                v48 = v27 == 23;
                v29 = (char *)&v5[1].sin6_addr;
                if ( !v48 )
                  v29 = (char *)&v5[1].sin6_flowinfo;
                v71 = v29;
                goto LABEL_39;
              }
              v62 = v5[1].sin6_family;
              if ( v62 == 23 && (v63 = (char *)&v5[1].sin6_addr, IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr)) )
              {
                if ( v19 )
                  v28 = v20;
                else
                  v28 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
                if ( v5[1].sin6_family != 23 )
                  v63 = (char *)&v5[1].sin6_flowinfo;
                v30 = v63 + 12;
              }
              else
              {
                if ( v19 || *(_WORD *)(v20 + 24) != v62 )
                {
                  v28 = v26;
LABEL_39:
                  v30 = v71;
LABEL_40:
                  if ( !v28 )
                  {
                    memset(&v89[1], 0, 0x28uLL);
                    v89[0] = *(_QWORD *)(v20 + 40);
                    v89[3] = v72;
                    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 184LL))(v89);
                    if ( v20 != v8 )
                      InetDereferenceAf(v20);
                    v61 = v82;
                    v82[2] = 0LL;
                    v82[0] = *(_QWORD *)(v8 + 40);
                    v82[1] = v75;
                    goto LABEL_134;
                  }
                  v31 = KfRaiseIrql(2u);
                  sin6_port = v5[1].sin6_port;
                  memset(&Context, 0, sizeof(Context));
                  NewIrql = v31;
                  v69 = v5->sin6_port;
                  v95 = v69;
                  v70 = sin6_port;
                  v94 = sin6_port;
                  if ( *(_QWORD *)(v72 + 48) )
                    v33 = *(_DWORD *)(v72 + 48);
                  else
                    v33 = RtlComputeToeplitzHash(
                            &TcpToeplitzHashContext,
                            **(_QWORD **)(v72 + 16),
                            *(unsigned __int16 *)(v28 + 72),
                            *(unsigned __int16 *)(v28 + 72));
                  v34 = *(unsigned __int16 *)(v28 + 72);
                  if ( *(_WORD *)(v28 + 24) == 23 )
                  {
                    v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v30, v34, 0LL) ^ v33;
                    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v94, 2LL, 32LL);
                    v37 = 34LL;
                  }
                  else
                  {
                    v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v30, v34, 0LL) ^ v33;
                    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v94, 2LL, 8LL);
                    v37 = 10LL;
                  }
                  v38 = v36 ^ v35;
                  v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v95, 2LL, v37);
                  Signature = v39 ^ (unsigned int)v38 | 0x80000000LL;
                  v73 = PartitionMask;
                  v78 = (unsigned __int16)(v39 ^ v38);
                  v40 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                  + 120 * (v78 & (unsigned __int16)PartitionMask));
                  v41 = (PKSPIN_LOCK)*v40;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v40)->Flags, &LockHandle);
                  v42 = 0;
                  if ( *((int *)v41 + 2) >= 0 )
                  {
                    v43 = v41 + 8;
                    do
                    {
                      while ( *v43 )
                        ;
                      ++v42;
                      v43 += 16;
                    }
                    while ( v42 <= *((_DWORD *)v41 + 2) );
                  }
                  if ( v73 != PartitionMask )
                  {
                    v64 = v78;
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                      v65 = PartitionMask;
                      v78 = (unsigned __int64)PartitionTable + 120 * (unsigned __int16)(v64 & PartitionMask);
                      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v78, &LockHandle);
                    }
                    while ( v65 != PartitionMask );
                    v8 = v80;
                    v40 = (PRTL_DYNAMIC_HASH_TABLE *)v78;
                  }
                  *(_OWORD *)&Context.ChainHead = 0LL;
                  for ( i = RtlLookupEntryHashTable(v40[1], Signature, &Context);
                        ;
                        i = RtlGetNextEntryHashTable(v40[1], &Context) )
                  {
                    if ( !i )
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                      p_Blink = 0LL;
LABEL_61:
                      if ( p_Blink )
                      {
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
                        if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
                          TcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
                        else
                          TcbConnectionObject = -1073741275;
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
                      }
                      else
                      {
                        v52 = TcpFindAndReferenceSynTcb(v28, v72, v5->sin6_port, (_DWORD)v71, v5[1].sin6_port);
                        v53 = (KSPIN_LOCK *)v52;
                        if ( v52 )
                        {
                          if ( (*(_BYTE *)(v52 + 130) & 1) != 0 )
                            TcbConnectionObject = TcpGetSynTcbConnectionObject(v52, a1, a2 + 40);
                          else
                            TcbConnectionObject = -1073741275;
                          KeReleaseSpinLockFromDpcLevel(v53);
                          TcpDereferenceSynTcb(v53);
                        }
                        else
                        {
                          v54 = TcpFindAndReferenceTimeWaitTcb(v28, v72, v5->sin6_port, (_DWORD)v71, v5[1].sin6_port);
                          v55 = v54;
                          if ( v54 )
                          {
                            if ( *(_BYTE *)(v54 + 69) )
                            {
                              if ( a1 - 3 <= 1 )
                              {
                                if ( *(_DWORD *)(a2 + 80) >= 0x20u )
                                {
                                  v66 = *(void **)(a2 + 72);
                                  *(_DWORD *)(a2 + 80) = 32;
                                  memset(v66, 0, 0x20uLL);
                                }
                                if ( *(_DWORD *)(a2 + 64) >= 0x10u )
                                {
                                  v67 = *(_QWORD *)(a2 + 56);
                                  *(_DWORD *)(a2 + 64) = 16;
                                  *(_DWORD *)v67 = 11;
                                  *(_BYTE *)(v67 + 4) = 1;
                                  *(_DWORD *)(v67 + 8) = 0;
                                  *(_DWORD *)(v67 + 12) = 6;
                                }
                                TcbConnectionObject = 0;
                              }
                              else
                              {
                                *(_DWORD *)(a2 + 64) = 0;
                                TcbConnectionObject = -1073741637;
                                *(_DWORD *)(a2 + 80) = 0;
                                *(_DWORD *)(a2 + 48) = 0;
                              }
                            }
                            else
                            {
                              TcbConnectionObject = -1073741275;
                            }
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v55 + 56));
                            TcpDereferenceTimeWaitTcb(v55);
                          }
                          else
                          {
                            *(_DWORD *)(a2 + 80) = 0;
                            TcbConnectionObject = -1073741275;
                            *(_DWORD *)(a2 + 64) = 0;
                          }
                        }
                      }
                      KeLowerIrql(NewIrql);
                      memset(&v90[1], 0, 0x28uLL);
                      v90[0] = *(_QWORD *)(v20 + 40);
                      v90[3] = v72;
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 184LL))(v90);
                      if ( v28 != v20 )
                        InetDereferenceAf(v28);
                      if ( v20 != v8 )
                        InetDereferenceAf(v20);
                      v84[2] = 0LL;
                      v84[0] = *(_QWORD *)(v8 + 40);
                      v84[1] = v75;
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 256LL))(v84);
                      v49 = *(_QWORD *)(v8 + 16);
                      if ( (_InterlockedExchangeAdd64(
                              (volatile signed __int64 *)(*(_QWORD *)v49
                                                        + (unsigned int)(*(_DWORD *)(v49 + 16)
                                                                       * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                        % *(_DWORD *)(v49 + 20)))),
                              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0 )
                        return TcbConnectionObject;
                      v68 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 24), 0xFFFFFFFFFFFFFFFEuLL);
LABEL_172:
                      if ( v68 == 2 )
                        InetCleanupAf(v8);
                      return TcbConnectionObject;
                    }
                    p_Blink = &i[-2].Linkage.Blink;
                    if ( WORD1(i[3].Linkage.Flink) == v70
                      && *((_WORD *)p_Blink + 56) == v69
                      && p_Blink[2] == (_LIST_ENTRY *)v28 )
                    {
                      v46 = p_Blink[3];
                      if ( v46->Flink[1].Flink == *(_LIST_ENTRY **)(v72 + 16) )
                      {
                        Flink = v46[1].Flink;
                        if ( *(_WORD *)(v28 + 24) == 23 )
                        {
                          if ( Flink->Blink != (_LIST_ENTRY *)v71[1] )
                            continue;
                          v48 = Flink->Flink == (_LIST_ENTRY *)*v71;
                        }
                        else
                        {
                          v48 = LODWORD(Flink->Flink) == *(_DWORD *)v71;
                        }
                        if ( v48 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                          goto LABEL_61;
                        }
                      }
                    }
                  }
                }
                v28 = v20;
                if ( v62 == 23 )
                  v30 = v5[1].sin6_addr.u.Byte;
                else
                  v30 = &v5[1].sin6_flowinfo;
              }
              v71 = v30;
              goto LABEL_40;
            }
          }
          if ( v20 != v8 )
            InetDereferenceAf(v20);
          goto LABEL_132;
        }
        if ( v5->sin6_scope_id
          || *(_WORD *)Byte
          || v5->sin6_addr.u.Word[1]
          || v5->sin6_addr.u.Word[2]
          || v5->sin6_addr.u.Word[3]
          || v5->sin6_addr.u.Word[4]
          || v5->sin6_addr.u.Word[5]
          || v5->sin6_addr.u.Word[6]
          || v5->sin6_addr.u.Word[7] )
        {
          v18 = 0;
          v19 = 0;
          v3 = 23;
        }
        else
        {
          v18 = 1;
          v19 = 0;
        }
        TcbConnectionObject = -1073741305;
      }
      else
      {
        if ( v16 == 23 )
          v18 = IN6ADDR_ISUNSPECIFIED(v5);
        else
          v18 = v5->sin6_flowinfo == 0;
        v19 = 0;
        v3 = v14;
      }
      v20 = v8;
      v21 = 0LL;
      goto LABEL_20;
    }
    return 3221225659LL;
  }
  return result;
}
