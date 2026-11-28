/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C000BC60
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0135948 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpAleReauthorizeConnection @ 0x1C00249A0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0142C94 (AleRequestTcpConnectionAbort.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0148C8C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0148D70 (WfpAleCloseRemoteEndpointConnection.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int **a14,
        __int64 a15,
        int a16)
{
  __int64 v17; // rdi
  unsigned int v18; // r15d
  __int64 v19; // rcx
  unsigned int v21; // esi
  _SLIST_ENTRY **v22; // rbx
  _SLIST_ENTRY *v23; // r13
  KIRQL v24; // si
  int v26; // r9d
  int ThreadObjectCompartmentId; // ebx
  _QWORD **v28; // rcx
  _QWORD *v29; // rdx
  int v30; // eax
  _QWORD *v31; // rbx
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // rbx
  int v35; // ebx
  _QWORD **v36; // rcx
  _QWORD *v37; // rdx
  int v38; // eax
  _QWORD *v39; // rbx
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  volatile signed __int32 *v42; // rbx
  int v43; // eax
  _QWORD *v44; // rsi
  int v45; // eax
  unsigned int v46; // esi
  bool v47; // al
  char v48; // r13
  _SLIST_ENTRY *v49; // r12
  _SLIST_ENTRY *v50; // rax
  char v51; // r13
  KIRQL v52; // al
  int OutgoingPhysicalInterfaceForTunnel; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  _QWORD *v55; // rax
  _SLIST_ENTRY *v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  _QWORD *v59; // rcx
  PSLIST_ENTRY v60; // rcx
  _QWORD *v61; // rcx
  KIRQL v62; // [rsp+B0h] [rbp-80h]
  KIRQL v63; // [rsp+B0h] [rbp-80h]
  KIRQL v64; // [rsp+B0h] [rbp-80h]
  int ListEntry; // [rsp+B8h] [rbp-78h]
  PSLIST_ENTRY ListEntrya; // [rsp+B8h] [rbp-78h]
  int ListEntryb; // [rsp+B8h] [rbp-78h]
  PSLIST_ENTRY ListEntryc; // [rsp+B8h] [rbp-78h]
  _SLIST_ENTRY *ListEntryd; // [rsp+B8h] [rbp-78h]
  int v71; // [rsp+C4h] [rbp-6Ch]
  unsigned int v72; // [rsp+C8h] [rbp-68h]
  int ListHead; // [rsp+D0h] [rbp-60h]
  int ListHeada; // [rsp+D0h] [rbp-60h]
  PSLIST_HEADER ListHeadb; // [rsp+D0h] [rbp-60h]
  int v76; // [rsp+D8h] [rbp-58h]
  int v78; // [rsp+ECh] [rbp-44h] BYREF
  PVOID Context; // [rsp+F0h] [rbp-40h] BYREF
  PSLIST_ENTRY v80; // [rsp+F8h] [rbp-38h] BYREF
  int v81; // [rsp+100h] [rbp-30h]
  char v82; // [rsp+11Ch] [rbp-14h]
  int v83; // [rsp+120h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+128h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+140h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+158h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+170h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+188h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+1A0h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+1B8h] [rbp+88h] BYREF

  v17 = a3;
  v71 = 0;
  v18 = 1;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), &v78)
      || (v71 = v78, v78 != *(_DWORD *)(a5 + 48)) )
    {
      a4 |= 1u;
    }
  }
  if ( a16 == 1 )
  {
    v19 = a13;
  }
  else
  {
    v19 = 0LL;
    if ( !a16 )
      goto LABEL_6;
  }
  a12 = 0LL;
LABEL_6:
  v21 = 0;
  Context = 0LL;
  if ( a14[5][5] != 131 )
  {
    if ( a12 || !v19 )
    {
LABEL_8:
      v21 = *((_DWORD *)a14 + 12);
      goto LABEL_9;
    }
    a3 = 0LL;
    v26 = 0;
    v76 = 0;
    ListHead = *(_DWORD *)(v19 + 272);
    if ( ListHead )
    {
      ThreadObjectCompartmentId = **a14;
      ListEntry = ThreadObjectCompartmentId;
      if ( !ThreadObjectCompartmentId )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        ListEntry = ThreadObjectCompartmentId;
      }
      v63 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01BD950);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C01BD950);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v90);
        _InterlockedIncrement(&dword_1C01BD950);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
      }
      v28 = (_QWORD **)(qword_1C01BD940 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
      v29 = *v28;
      if ( *v28 == v28 )
      {
LABEL_153:
        v31 = 0LL;
        ListEntrya = 0LL;
      }
      else
      {
        v30 = ListEntry;
        while ( 1 )
        {
          v31 = v29 - 3;
          ListEntrya = (PSLIST_ENTRY)(v29 - 3);
          if ( *((_DWORD *)v29 - 6) == v30 )
            break;
          v29 = (_QWORD *)*v29;
          if ( v29 == v28 )
            goto LABEL_153;
        }
        _InterlockedIncrement((volatile signed __int32 *)v31 + 4);
      }
      _InterlockedDecrement(&dword_1C01BD950);
      KeLowerIrql(v63);
      if ( v31 )
      {
        v64 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v31 + 34);
        if ( !KeTestSpinLock(v31 + 16) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v31 + 34);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v31 + 16, &v84);
          _InterlockedIncrement((volatile signed __int32 *)v31 + 34);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
        }
        v32 = v31 + 18;
        v33 = (_QWORD *)v31[18];
        if ( v33 == v31 + 18 )
        {
LABEL_154:
          v34 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v34 = v33 - 21;
            if ( *((_DWORD *)v33 - 40) == ListHead )
              break;
            v33 = (_QWORD *)*v33;
            if ( v33 == v32 )
              goto LABEL_154;
          }
          _InterlockedIncrement((volatile signed __int32 *)v34 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)&ListEntrya[8].Next + 2);
        KeLowerIrql(v64);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntrya[1], 0xFFFFFFFF) == 1 )
          IppCleanupCompartment(ListEntrya);
        if ( v34 )
        {
          v21 = *((_DWORD *)v34 + 12);
          v76 = 1;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v34 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v34[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v34);
        }
      }
      v35 = **a14;
      ListEntryb = v35;
      if ( !v35 )
      {
        v35 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        ListEntryb = v35;
      }
      v62 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01B8610);
      if ( !KeTestSpinLock(&qword_1C01B8608) )
      {
        _InterlockedDecrement(&dword_1C01B8610);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v89);
        _InterlockedIncrement(&dword_1C01B8610);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
      }
      v36 = (_QWORD **)(qword_1C01B8600 + 16LL * (v35 & (unsigned int)(dword_1C01B85FC - 1)));
      v37 = *v36;
      if ( *v36 == v36 )
      {
LABEL_156:
        v39 = 0LL;
        ListEntryc = 0LL;
      }
      else
      {
        v38 = ListEntryb;
        while ( 1 )
        {
          v39 = v37 - 3;
          ListEntryc = (PSLIST_ENTRY)(v37 - 3);
          if ( *((_DWORD *)v37 - 6) == v38 )
            break;
          v37 = (_QWORD *)*v37;
          if ( v37 == v36 )
            goto LABEL_156;
        }
        _InterlockedIncrement((volatile signed __int32 *)v39 + 4);
      }
      _InterlockedDecrement(&dword_1C01B8610);
      KeLowerIrql(v62);
      if ( !v39 )
        goto LABEL_158;
      v62 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v39 + 34);
      if ( !KeTestSpinLock(v39 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v39 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v39 + 16, &v87);
        _InterlockedIncrement((volatile signed __int32 *)v39 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
      }
      v40 = v39 + 18;
      v41 = (_QWORD *)v39[18];
      if ( v41 == v39 + 18 )
      {
LABEL_157:
        v42 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v42 = (volatile signed __int32 *)(v41 - 21);
          if ( *((_DWORD *)v41 - 40) == ListHead )
            break;
          v41 = (_QWORD *)*v41;
          if ( v41 == v40 )
            goto LABEL_157;
        }
        _InterlockedIncrement(v42 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)&ListEntryc[8].Next + 2);
      KeLowerIrql(v62);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntryc[1], 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(ListEntryc);
      if ( v42 )
      {
        a3 = *((unsigned int *)v42 + 12);
        v26 = 1;
        v72 = *((_DWORD *)v42 + 12);
        if ( _InterlockedExchangeAdd(v42 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v42 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v42);
          a3 = v72;
          v26 = 1;
        }
      }
      else
      {
LABEL_158:
        a3 = 0LL;
        v26 = 0;
      }
      v43 = v76;
      if ( v76 )
      {
        if ( !v26 )
        {
LABEL_75:
          if ( v43 )
            goto LABEL_9;
          goto LABEL_162;
        }
      }
      else if ( v26 )
      {
        v21 = a3;
LABEL_162:
        if ( v26 )
          goto LABEL_9;
        goto LABEL_8;
      }
      if ( v21 < (unsigned int)a3 )
        goto LABEL_75;
    }
    else
    {
      v43 = 0;
    }
    v21 = a3;
    goto LABEL_75;
  }
  if ( !a12 )
  {
    if ( !v19 )
      goto LABEL_9;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, 0LL, v19);
LABEL_148:
    v21 = ProfileIdFromPacketInbound;
    goto LABEL_9;
  }
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         (_DWORD)a14,
                                         a10,
                                         0,
                                         a12,
                                         (__int64)&Context,
                                         0LL);
  ListHeada = OutgoingPhysicalInterfaceForTunnel;
  if ( Context )
  {
    v21 = *((_DWORD *)Context + 12);
    IppDereferenceInterface(Context);
    OutgoingPhysicalInterfaceForTunnel = ListHeada;
  }
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
    IppResolveNeighbor(a12, 0LL, 1LL);
  if ( !v21 && a14[5][6] == 14 )
  {
    ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
    goto LABEL_148;
  }
LABEL_9:
  v22 = (_SLIST_ENTRY **)(v17 + 272);
  if ( (*(_BYTE *)(v17 + 296) & 1) != 0 && v21 != *(_DWORD *)(v17 + 300) )
    a3 = 1LL;
  else
    LOBYTE(a3) = 0;
  if ( (*(_DWORD *)(v17 + 36) & 0x8000) != 0
    && v21
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v17 + 272, v21, a3) )
  {
    _InterlockedAnd((volatile signed __int32 *)(v17 + 36), 0xFFFF7FFF);
  }
  if ( (_BYTE)a3 )
  {
    a4 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !v21 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v17 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    a4 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
  }
  if ( a4 )
  {
    v44 = 0LL;
    if ( (((a4 & 1) != 0) & *(_BYTE *)(v17 + 296)) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &v86);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      if ( v71 != *(_DWORD *)(v17 + 304) )
      {
        v44 = *(_QWORD **)(v17 + 280);
        *(_DWORD *)(v17 + 304) = v71;
        *v22 = 0LL;
        *(_WORD *)(v17 + 288) = 0;
        *(_QWORD *)(v17 + 280) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&v86);
      while ( v44 )
      {
        v56 = (_SLIST_ENTRY *)(v44 - 1);
        v44 = (_QWORD *)*v44;
        ListEntryd = v56;
        v57 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v57 >= *(_DWORD *)gEdgeIFPPLookasideList )
          v57 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
        v58 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v57);
        ListHeadb = (PSLIST_HEADER)v58;
        if ( !*(_BYTE *)(v58 + 112) )
        {
          PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, v58);
          v58 = (__int64)ListHeadb;
        }
        ++*(_DWORD *)(v58 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v58) < LOWORD(ListHeadb[1].Alignment) )
        {
          ExpInterlockedPushEntrySList(ListHeadb, ListEntryd);
        }
        else
        {
          ++LODWORD(ListHeadb[2].Alignment);
          ((void (__fastcall *)(_SLIST_ENTRY *, PSLIST_HEADER))ListHeadb[3].Region)(ListEntryd, ListHeadb);
        }
      }
    }
LABEL_80:
    v45 = WfpAleReauthorizeConnection(a1, a2, v17, 0, a10, a7, a6, a11, a8);
    if ( (a4 & 1) != 0 )
      *(_DWORD *)(v17 + 376) = v71;
    if ( v45 < 0 )
    {
      if ( (v83 & 0x20000000) != 0 && a16 == 1 )
        v46 = 3;
      else
        v46 = 0;
      if ( (v82 & 1) != 0 )
        v46 = 2;
    }
    else
    {
      v46 = 1;
    }
    v47 = (a4 & 8) != 0 && (a4 & 6) == 0;
    if ( v46 != 2 )
    {
      if ( v47 )
      {
        if ( !v46 || v46 == 3 )
        {
          if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          {
            if ( (*(_DWORD *)(v17 + 32) & 0x8800) == 0 )
              WfpAleCloseRemoteEndpointConnection(v17);
          }
          else if ( (*(_DWORD *)(a1 + 32) & 0x8820) == 0x20 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
            AleRequestTcpConnectionAbort(a2, a10, a7, a11, *(_DWORD *)(a1 + 28), a8);
          }
        }
      }
      else
      {
        if ( (*(_DWORD *)(v17 + 32) & 0x100000) != 0 )
          v18 = 0;
        if ( v46 == 1 )
          v48 = 1;
        else
          v48 = (v46 != 0) + 2;
        v49 = (_SLIST_ENTRY *)a14[2];
        if ( (*(_BYTE *)(v17 + 296) & 1) != 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
          while ( *(_DWORD *)(v17 + 8) )
            ;
          if ( *(_DWORD *)(v17 + 304) == v71 )
          {
            if ( *v22 )
            {
              if ( *v22 == v49 )
              {
                v50 = (_SLIST_ENTRY *)(v17 + 272);
              }
              else
              {
                v59 = *(_QWORD **)(v17 + 280);
                if ( v59 )
                {
                  while ( 1 )
                  {
                    v50 = (_SLIST_ENTRY *)(v59 - 1);
                    if ( (_SLIST_ENTRY *)*(v59 - 1) == v49 )
                      break;
                    v59 = (_QWORD *)*v59;
                    if ( !v59 )
                      goto LABEL_199;
                  }
                }
                else
                {
LABEL_199:
                  v50 = 0LL;
                }
              }
              v80 = v50;
              if ( v50 )
              {
                if ( a16 == 1 )
                {
                  LOBYTE(v50[1].Next) = v48;
                  if ( v18 == 1 )
                    BYTE1(v50[1].Next) = v48;
                }
                else
                {
                  BYTE1(v50[1].Next) = v48;
                  if ( a16 == v18 )
                    LOBYTE(v50[1].Next) = v48;
                }
              }
              else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v80) )
              {
                v60 = v80;
                if ( v80 )
                {
                  *((_QWORD *)&v80->Next + 1) = 0LL;
                  v60[1].Next = 0LL;
                  v60->Next = v49;
                  if ( a16 == 1 )
                  {
                    LOBYTE(v60[1].Next) = v48;
                    if ( v18 == 1 )
                      BYTE1(v60[1].Next) = v48;
                  }
                  else
                  {
                    BYTE1(v60[1].Next) = v48;
                    if ( a16 == v18 )
                      LOBYTE(v60[1].Next) = v48;
                  }
                  v61 = &v60->Next + 1;
                  *v61 = *(_QWORD *)(v17 + 280);
                  *(_QWORD *)(v17 + 280) = v61;
                }
              }
            }
            else
            {
              *v22 = v49;
              if ( a16 == 1 )
              {
                *(_BYTE *)(v17 + 288) = v48;
                if ( a16 == v18 )
                {
                  *(_BYTE *)(v17 + 289) = v48;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  return v46;
                }
              }
              else
              {
                *(_BYTE *)(v17 + 289) = v48;
                if ( a16 == v18 )
                {
                  *(_BYTE *)(v17 + 288) = v48;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  return v46;
                }
              }
            }
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return v46;
        }
      }
    }
    return v46;
  }
  v23 = (_SLIST_ENTRY *)a14[2];
  if ( (*(_BYTE *)(v17 + 296) & 1) == 0 )
  {
LABEL_135:
    if ( a16 == 1 )
      LOBYTE(a4) = 2;
    else
      LOBYTE(a4) = 4;
    goto LABEL_80;
  }
  if ( *(_DWORD *)(v17 + 304) != v71
    || *v22 != v23
    || (a16 == 1 ? (v24 = *(_BYTE *)(v17 + 288)) : (v24 = *(_BYTE *)(v17 + 289)), !v24) )
  {
    v24 = v62;
LABEL_128:
    RtlAcquireWriteLock(v17, &v85);
    if ( *(_DWORD *)(v17 + 304) == v71 )
    {
      if ( *v22 == v23 )
      {
LABEL_130:
        v51 = 0;
        if ( a16 == 1 )
          v52 = *(_BYTE *)(v17 + 288);
        else
          v52 = *(_BYTE *)(v17 + 289);
        if ( v52 )
        {
          v24 = v52;
          v51 = 1;
        }
LABEL_134:
        KeReleaseInStackQueuedSpinLock(&v85);
        if ( v51 )
          goto LABEL_23;
        goto LABEL_135;
      }
      v55 = *(_QWORD **)(v17 + 280);
      if ( v55 )
      {
        while ( (_SLIST_ENTRY *)*(v55 - 1) != v23 )
        {
          v55 = (_QWORD *)*v55;
          if ( !v55 )
            goto LABEL_138;
        }
        goto LABEL_130;
      }
    }
LABEL_138:
    v51 = 0;
    goto LABEL_134;
  }
  if ( *(_DWORD *)(v17 + 304) != v71 )
    goto LABEL_128;
LABEL_23:
  if ( v24 != 1 )
  {
    v81 = 4097;
    WfpAleReauthorizeConnection(a1, a2, v17, 1, a10, a7, a6, a11, a8);
    v18 = 3;
    if ( v24 == 2 )
      return 0;
  }
  return v18;
}
