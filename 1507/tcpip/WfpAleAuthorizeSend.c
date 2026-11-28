/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C00636C0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0143EAC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0143FA0 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C0146518 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        _QWORD *a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        int *a15,
        __int64 a16,
        KSPIN_LOCK *a17,
        _DWORD *a18,
        _QWORD *a19,
        _BYTE *a20)
{
  int v23; // eax
  int v24; // edx
  int LockArray_high; // eax
  __int64 v26; // rbx
  char *v27; // r14
  int v28; // edx
  _DWORD *v29; // rcx
  __int64 v30; // r14
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rbx
  __int64 v35; // r14
  char v36; // r13
  __int64 v37; // rdx
  __int64 v38; // r13
  __int16 v39; // r12
  PIO_WORKITEM *v40; // rcx
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // r14
  char v46; // bl
  __int64 v47; // rcx
  __int64 v48; // r11
  __int16 v49; // r12
  __int16 v50; // r13
  _QWORD *v51; // rcx
  __int16 v52; // r10
  __int16 v53; // r8
  _QWORD *v54; // rcx
  __int16 v55; // r10
  __int16 v56; // r8
  char v57; // [rsp+E4h] [rbp-7Ch]
  _BYTE v58[3]; // [rsp+E5h] [rbp-7Bh] BYREF
  int v59; // [rsp+E8h] [rbp-78h]
  __int64 v60; // [rsp+F0h] [rbp-70h]
  int v61; // [rsp+F8h] [rbp-68h]
  int v62; // [rsp+FCh] [rbp-64h]
  unsigned __int16 *v63; // [rsp+100h] [rbp-60h]
  _QWORD *v64; // [rsp+108h] [rbp-58h]
  unsigned int *v65; // [rsp+110h] [rbp-50h]
  PVOID Context; // [rsp+118h] [rbp-48h]
  _BYTE *v67; // [rsp+120h] [rbp-40h]
  _SLIST_ENTRY v68; // [rsp+128h] [rbp-38h] BYREF
  _SLIST_ENTRY v69; // [rsp+138h] [rbp-28h] BYREF
  _DWORD *v70; // [rsp+148h] [rbp-18h]
  KSPIN_LOCK *v71; // [rsp+150h] [rbp-10h]
  __int64 v72; // [rsp+158h] [rbp-8h]
  __int64 v73; // [rsp+160h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+168h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+180h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+198h] [rbp+38h] BYREF
  _QWORD v77[42]; // [rsp+1B0h] [rbp+50h] BYREF
  _BYTE v78[24]; // [rsp+300h] [rbp+1A0h] BYREF
  __int64 v79[5]; // [rsp+318h] [rbp+1B8h] BYREF

  v64 = a8;
  Context = a9;
  v61 = a10;
  v73 = a16;
  v71 = a17;
  v70 = a18;
  v59 = a3;
  v67 = a20;
  v60 = a4;
  v65 = a6;
  v58[0] = 0;
  memset(v77, 0, sizeof(v77));
  HIDWORD(v77[1]) = 4;
  v77[2] = 0LL;
  v77[5] = 0LL;
  v77[4] = 0LL;
  v77[26] = a4;
  LOWORD(v77[27]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v77[27] + 2) = *a6;
  else
    *(_OWORD *)((char *)&v77[27] + 2) = *(_OWORD *)a6;
  WORD1(v77[29]) = a7;
  if ( v64 )
    *(_QWORD *)((char *)&v77[29] + 4) = *v64;
  v77[31] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 36);
  v23 = *a15;
  v77[33] = a15;
  if ( v23 == 1634496585 )
  {
    v42 = *((_QWORD *)a15 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v42
                                      + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
  }
  else if ( v23 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  v24 = 3;
  LODWORD(v77[32]) = v61;
  v77[3] = WfpAlepAuthorizeSendCompletion;
  v77[39] = a12;
  LOBYTE(v77[40]) = 0;
  LOBYTE(v77[9]) = 1;
  if ( a2 == 2 )
  {
    v62 = 48;
    v77[7] = &dword_1C01C759C;
    v77[6] = &dword_1C01C75A0;
    v77[8] = &dword_1C01C7598;
    v63 = (unsigned __int16 *)&unk_1C0190050;
    *((_DWORD *)&v68.Next + 2) = _byteswap_ulong(***(_DWORD ***)(a4 + 16));
    *((_DWORD *)&v69.Next + 2) = _byteswap_ulong(*a6);
  }
  else
  {
    *((_QWORD *)&v69.Next + 1) = a6;
    LOWORD(v62) = 50;
    v24 = 11;
    v77[7] = &dword_1C01C75C0;
    v77[6] = &dword_1C01C75C4;
    v77[8] = &dword_1C01C75BC;
    v63 = (unsigned __int16 *)&unk_1C019009E;
    *((_QWORD *)&v68.Next + 1) = **(_QWORD **)(a4 + 16);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  LODWORD(v69.Next) = v24;
  LODWORD(v68.Next) = v24;
  v26 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v27 = (char *)endpointHandleTable + v26;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v26 + 64), &LockHandle);
  v28 = 0;
  if ( *((int *)v27 + 18) >= 0 )
  {
    v29 = v27 + 128;
    do
    {
      while ( *v29 )
        ;
      ++v28;
      v29 += 16;
    }
    while ( v28 <= *((_DWORD *)v27 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v26 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v26 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v26 + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v26 + 384));
    v72 = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v79, 0, sizeof(v79));
  v30 = (__int64)v65;
  v31 = v59;
  v32 = WfpAlepAuthorizeSend(
          a1,
          v62,
          v63,
          a2,
          v59,
          v60,
          &v68,
          a5,
          *(_BYTE *)(v60 + 24),
          *(_QWORD *)(*(_QWORD *)(v60 + 8) + 16LL),
          (__int64)v65,
          &v69,
          a7,
          v64,
          (__int64)Context,
          v61,
          a11,
          a12,
          (__int64)v77,
          a13,
          a14,
          (__int64)a15,
          v73,
          v71,
          v79,
          a19,
          (__int64)v67,
          v58);
  v63 = (unsigned __int16 *)v32;
  *v70 = v79[4];
  v57 = BYTE1(v77[9]);
  if ( !BYTE1(v77[9]) )
  {
    if ( *a19 && !*v67 )
    {
      if ( (*(_DWORD *)(*a19 + 32LL) & 0x8000) != 0 )
        v32 = -1073741790LL;
      v63 = (unsigned __int16 *)v32;
    }
    if ( v32 )
      goto LABEL_73;
  }
  v34 = *a19;
  if ( !*a19 )
  {
    v31 = v59;
LABEL_73:
    v36 = BYTE1(v77[9]);
    goto LABEL_30;
  }
  if ( a11 )
    _InterlockedOr((volatile signed __int32 *)(v34 + 32), 0x1000000u);
  v35 = *a19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)*a19, &v74);
  while ( *(_DWORD *)(v35 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 || a12 )
  {
    _InterlockedOr((volatile signed __int32 *)(*a19 + 36LL), 0x2000u);
    if ( a12 )
    {
      if ( v67 || !*(_QWORD *)(*a19 + 416LL) )
      {
        *(_QWORD *)(*a19 + 416LL) = a12;
        _InterlockedIncrement((volatile signed __int32 *)(a12 + 344));
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&v74);
  _InterlockedOr((volatile signed __int32 *)(v34 + 36), 0x80u);
  v36 = v57;
  if ( v57 )
  {
    if ( !v58[0] )
    {
      v45 = v77[41];
      WfpAcquireSpinLock(v77[41], v78);
      v46 = *(_BYTE *)(v45 + 320);
      *(_QWORD *)(v45 + 16) = *a19;
      WfpReleaseSmallWriteLock(v47, v78);
      if ( v46 )
        WfpAleHandleSendCompletion((PSLIST_ENTRY)v45);
    }
  }
  v31 = v59;
  v30 = (__int64)v65;
LABEL_30:
  if ( v36 )
    return 259LL;
  v37 = 2LL;
  if ( LODWORD(v79[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v77[7]);
    v48 = v60;
    if ( *(_DWORD *)(v60 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v49 = a7;
          v50 = a5;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            **(_QWORD **)(v60 + 16),
            a5,
            v30,
            a7,
            *(_DWORD *)(a1 + 24));
LABEL_82:
          v48 = v60;
          v37 = 2LL;
          goto LABEL_87;
        }
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v49 = a7;
        v50 = a5;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          **(_QWORD **)(v60 + 16),
          a5,
          v30,
          a7,
          *(_DWORD *)(a1 + 24));
        goto LABEL_82;
      }
    }
    v49 = a7;
    v50 = a5;
LABEL_87:
    if ( HIBYTE(auditInformation) )
    {
      if ( a2 == 2 && v31 == 1 || a2 == 23 && v31 == 58 )
      {
        v51 = v64;
        v52 = __ROR2__(*((unsigned __int8 *)v64 + 5), 8);
      }
      else
      {
        v51 = v64;
        v52 = v49;
      }
      if ( a2 == 2 && v31 == 1 || a2 == 23 && v31 == 58 )
        v53 = __ROR2__(*((unsigned __int8 *)v51 + 4), 8);
      else
        v53 = v50;
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v62,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        a2,
        v48,
        v53,
        v30,
        v52,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        v79[2],
        v79[0]);
    }
    goto LABEL_38;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
    {
LABEL_35:
      v38 = v60;
LABEL_36:
      v39 = a7;
      goto LABEL_37;
    }
    v38 = v60;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_36;
    v39 = a7;
    WPP_SF_S_IPV4_d_IPV4_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14,
      (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v60 + 16),
      a5,
      v30,
      a7,
      *(_DWORD *)(a1 + 24));
  }
  else
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
      goto LABEL_35;
    v38 = v60;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_36;
    v39 = a7;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v60 + 16),
      a5,
      v30,
      a7,
      *(_DWORD *)(a1 + 24));
  }
  v37 = 2LL;
LABEL_37:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v31 == 1 || a2 == 23 && v31 == 58 )
    {
      v54 = v64;
      v55 = __ROR2__(*((unsigned __int8 *)v64 + 5), 8);
    }
    else
    {
      v54 = v64;
      v55 = v39;
    }
    if ( a2 == 2 && v31 == 1 || a2 == 23 && v31 == 58 )
      v56 = __ROR2__(*((unsigned __int8 *)v54 + 4), 8);
    else
      v56 = a5;
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v62,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
      a2,
      v38,
      v56,
      v30,
      v55,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
      0LL,
      0LL,
      v79[2],
      v79[0]);
  }
LABEL_38:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      v44 = *((_QWORD *)a15 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(v44 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v44 + 376), &v75);
      while ( *(_DWORD *)(v44 + 384) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock(a15);
      KeReleaseInStackQueuedSpinLock(&v75);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v44 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v44);
    }
    else
    {
      v43 = *((_QWORD *)a15 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v43
                                        + (unsigned int)(*(_DWORD *)(v43 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v43 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a15, 2LL, v43, v33);
      }
    }
  }
  else if ( *a15 == 1701736521 )
  {
    if ( a15[1] == 2 && (*((_BYTE *)a15 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
      v37 = *(_QWORD *)(*((_QWORD *)a15 + 1) + 328LL);
      _InterlockedIncrement((volatile signed __int32 *)(v37 + 56));
    }
    if ( _InterlockedExchangeAdd(a15 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a15, v37);
  }
  v40 = (PIO_WORKITEM *)Context;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v40[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v40);
  return (__int64)v63;
}
