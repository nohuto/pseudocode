/*
 * XREFs of TcpEnumerateConnections @ 0x14013B0D0
 * Callers:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1400A05D0 (IN6ADDR_SETSOCKADDR.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetInspectQueryQoSFlowHandle @ 0x1400B4AE0 (InetInspectQueryQoSFlowHandle.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     InetReleaseWeakReferencePort @ 0x1400C16D0 (InetReleaseWeakReferencePort.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpEnumerateConnections(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        _DWORD *a8)
{
  __int64 v9; // r14
  __int64 result; // rax
  _QWORD *p_Flink; // rsi
  int v12; // ecx
  PRTL_DYNAMIC_HASH_TABLE *v13; // r13
  PKSPIN_LOCK v14; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  KSPIN_LOCK *v16; // rsi
  KIRQL v17; // r14
  _LIST_ENTRY *v18; // r10
  __int64 v19; // rbx
  _LIST_ENTRY *Flink; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  unsigned int ProcessId; // eax
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  int v26; // eax
  __int64 QoSFlowHandle; // rax
  __int64 v28; // rdi
  PKSPIN_LOCK v29; // rbx
  signed __int64 v30; // rax
  bool v31; // cc
  signed __int64 v32; // rax
  PKSPIN_LOCK v33; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v34; // rdi
  KIRQL v35; // r14
  _LIST_ENTRY *v36; // r10
  __int64 v37; // rbx
  __int16 v38; // r9
  __int64 v39; // r8
  __int64 v40; // r11
  __m128i *v41; // rdx
  __int64 v42; // rcx
  __m128i *v43; // rdx
  __int16 Signature_high; // r8
  __int64 v45; // rcx
  __int64 v46; // rcx
  unsigned __int64 v47; // rbx
  unsigned int v48; // eax
  __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  signed __int64 v51; // rax
  signed __int64 v52; // rax
  PKSPIN_LOCK v53; // rbx
  signed __int64 v54; // rax
  signed __int64 v55; // rax
  PKSPIN_LOCK v56; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v57; // rbx
  KIRQL v58; // si
  _LIST_ENTRY *v59; // r10
  __int64 v60; // rdi
  __int16 Flink_high; // r9
  __int64 v62; // r8
  __int64 v63; // r11
  __m128i *v64; // rdx
  __int64 v65; // rcx
  __m128i *v66; // rdx
  __int16 Blink; // r8
  __int64 v68; // rcx
  unsigned __int64 v69; // r8
  signed __int64 v70; // rax
  signed __int64 v71; // rax
  __int64 *CompartmentContext; // rax
  PKSPIN_LOCK v73; // rbx
  signed __int64 v74; // rax
  signed __int64 v75; // rax
  __int64 *v76; // rax
  PKSPIN_LOCK v77; // rbx
  bool v78; // cf
  _RTL_DYNAMIC_HASH_TABLE *v79; // rcx
  int ThreadObjectCompartmentId; // [rsp+30h] [rbp-D0h]
  int v82; // [rsp+40h] [rbp-C0h] BYREF
  _LIST_ENTRY *v83; // [rsp+48h] [rbp-B8h]
  __int64 v84; // [rsp+50h] [rbp-B0h]
  int v85; // [rsp+58h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v87; // [rsp+78h] [rbp-88h]
  __int64 v88; // [rsp+80h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+88h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-50h] BYREF
  GUID v91; // [rsp+C0h] [rbp-40h] BYREF
  __int128 *UserData; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-28h]
  int *v94; // [rsp+E0h] [rbp-20h]
  __int64 v95; // [rsp+E8h] [rbp-18h]

  v9 = a3;
  v88 = 0LL;
  v84 = a3;
  v87 = a2;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&v88);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v83 = (_LIST_ENTRY *)result;
  p_Flink = (_QWORD *)result;
  if ( result )
  {
    LOWORD(v12) = 0;
    v85 = 0;
    if ( PartitionCount )
    {
      while ( 1 )
      {
        v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)v12);
        v14 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        while ( *((_DWORD *)v14 + 2) )
          ;
        RtlInitWeakEnumerationHashTable(v13[1], &Enumerator);
        v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
        if ( v15 )
        {
          while ( *a8 != a7 )
          {
            v16 = (KSPIN_LOCK *)&v15[-2];
            if ( _InterlockedIncrement64((volatile signed __int64 *)&v15[-2].Linkage.Blink) <= 1 )
              __fastfail(0xEu);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v15[-2]);
            if ( ((__int64)v15[3].Linkage.Flink & 2) != 0
              && (v18 = v15[-1].Linkage.Flink, v18 == v83)
              && v15[44].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
            {
              v19 = v87;
              Flink = v15[-1].Linkage.Blink->Flink[1].Flink;
              INETADDR_SETSOCKADDR(
                (__int16)v18[1].Blink,
                v87 + 56LL * (unsigned int)*a8,
                (__int128 *)Flink->Flink,
                (int)Flink->Blink,
                WORD2(v15[2].Signature));
              INETADDR_SETSOCKADDR(
                (__int16)v15[-1].Linkage.Flink[1].Blink,
                56LL * (unsigned int)*a8 + v19 + 28,
                (__int128 *)v15[-1].Linkage.Blink[1].Flink,
                (int)v15[-1].Linkage.Blink->Blink,
                HIWORD(v15[2].Signature));
              v21 = v84;
              if ( v84 )
              {
                v22 = a4 * (unsigned __int64)(unsigned int)*a8;
                *(_BYTE *)(v84 + v22) = BYTE1(v15[31].Linkage.Flink) & 1;
                *(_BYTE *)(v21 + v22 + 1) = (BYTE1(v15[31].Linkage.Flink) & 4) != 0;
                *(_BYTE *)(v21 + v22 + 2) = (v15[31].Signature & 0x400) != 0;
                *(_DWORD *)(v21 + v22 + 4) = LOBYTE(v15[31].Linkage.Blink);
                *(_DWORD *)(v21 + v22 + 8) = BYTE1(v15[31].Linkage.Blink);
                ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v15[33].Linkage.Blink);
                v24 = v84;
                *(_DWORD *)(v84 + v22 + 12) = ProcessId;
                *(_QWORD *)(v24 + v22 + 16) = v15[34].Linkage.Flink;
                *(_QWORD *)(v24 + v22 + 24) = v15[35].Linkage.Blink;
                *(_BYTE *)(v24 + v22 + 3) = 0;
              }
              if ( a5 )
              {
                v25 = a6 * (unsigned __int64)(unsigned int)*a8;
                *(_BYTE *)(a5 + v25 + 4) = (BYTE1(v15[31].Linkage.Flink) & 0x20) == 0;
                v26 = LODWORD(v15[2].Signature) + 1;
                *(_DWORD *)(a5 + v25 + 8) = 0;
                *(_DWORD *)(a5 + v25) = v26;
                *(_DWORD *)(a5 + v25 + 12) = (int)(HIDWORD(v15[29].Linkage.Blink) << 8) >> 8;
                *(_DWORD *)(a5 + v25 + 16) = (signed __int64)(v88 - (unsigned __int64)v15[35].Linkage.Flink) / 10000;
                if ( a6 >= 0x18 )
                {
                  QoSFlowHandle = InetInspectQueryQoSFlowHandle(v15[35].Signature);
                  v28 = QoSFlowHandle;
                  if ( QoSFlowHandle )
                  {
                    *(_BYTE *)(a5 + v25 + 20) = NetioQueryFlowTrafficClass(QoSFlowHandle);
                    EQoSDereferenceQoSFlow(v28);
                  }
                  else
                  {
                    *(_BYTE *)(a5 + v25 + 20) = 0;
                  }
                }
              }
              KeReleaseSpinLock(v16, v17);
              TcpDereferenceTcb((__int64)v16);
              ++*a8;
              v29 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v29 + 2) )
                ;
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&v15[-2], v17);
              v30 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v15[-2].Linkage.Blink, 0xFFFFFFFFFFFFFFFFuLL);
              v31 = v30 <= 1;
              v32 = v30 - 1;
              if ( v31 )
              {
                if ( v32 )
                  __fastfail(0xEu);
                if ( ((__int64)v15[3].Linkage.Flink & 0x4000001) == 0x4000000 || !KeGetCurrentIrql() )
                {
                  v15[27].Linkage.Flink = 0LL;
                  TcpCleanupTcbWorkQueueRoutine(&v15[27].Linkage.Flink);
                }
                else
                {
                  NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, &v15[27]);
                }
              }
              v33 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v33 + 2) )
                ;
            }
            v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
            if ( !v15 )
            {
              v9 = v84;
              goto LABEL_33;
            }
          }
          v79 = v13[1];
          goto LABEL_115;
        }
LABEL_33:
        RtlEndWeakEnumerationHashTable(v13[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        v34 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
        if ( v34 )
          break;
LABEL_65:
        RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        v57 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
        if ( v57 )
        {
          while ( *a8 != a7 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)&v57[2].Signature) <= 1 )
              __fastfail(0xEu);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v58 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v57[2].Linkage.Blink);
            if ( BYTE1(v57[3].Linkage.Flink)
              && (v59 = v57[2].Linkage.Flink, v59 == v83)
              && v57[5].Linkage.Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
            {
              v60 = v87;
              Flink_high = HIWORD(v57[3].Linkage.Flink);
              v62 = *(_QWORD *)(v57[3].Signature + 16);
              v63 = 56LL * (unsigned int)*a8;
              v64 = *(__m128i **)v62;
              v65 = v63 + v87;
              if ( LOWORD(v59[1].Blink) == 23 )
              {
                IN6ADDR_SETSOCKADDR(v65, v64, *(_DWORD *)(v62 + 8), Flink_high);
              }
              else
              {
                *(_DWORD *)(v65 + 4) = v64->m128i_i32[0];
                *(_WORD *)v65 = 2;
                *(_WORD *)(v65 + 2) = Flink_high;
                *(_QWORD *)(v63 + v60 + 8) = 0LL;
              }
              v66 = (__m128i *)&v57[4];
              Blink = (__int16)v57[3].Linkage.Blink;
              v68 = 56LL * (unsigned int)*a8;
              if ( LOWORD(v57[2].Linkage.Flink[1].Blink) == 23 )
              {
                IN6ADDR_SETSOCKADDR(v60 + v68 + 28, v66, HIDWORD(v57[4].Signature), Blink);
              }
              else
              {
                *(_DWORD *)(v68 + v60 + 32) = v66->m128i_i32[0];
                *(_WORD *)(v68 + v60 + 28) = 2;
                *(_WORD *)(v68 + v60 + 30) = Blink;
                *(_QWORD *)(v68 + v60 + 36) = 0LL;
              }
              if ( v9 )
                memset((void *)(v9 + a4 * (unsigned __int64)(unsigned int)*a8), 0, a4);
              if ( a5 )
              {
                v69 = a6 * (unsigned __int64)(unsigned int)*a8;
                *(_DWORD *)(a5 + v69) = 11;
                *(_BYTE *)(a5 + v69 + 4) = 0;
                *(_DWORD *)(a5 + v69 + 8) = 0;
                *(_DWORD *)(a5 + v69 + 12) = 6;
                *(_DWORD *)(a5 + v69 + 16) = (signed __int64)(v88 - v57[6].Signature) / 10000;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)&v57[2].Linkage.Blink, v58);
              v70 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v57[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
              v31 = v70 <= 1;
              v71 = v70 - 1;
              if ( v31 )
              {
                if ( v71 )
                  __fastfail(0xEu);
                if ( BYTE2(v57[3].Linkage.Flink) )
                {
                  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                                    TcpCompartmentSet,
                                                    (unsigned int)v57[5].Linkage.Blink->Flink);
                  InetReleaseWeakReferencePort(*CompartmentContext, HIWORD(v57[3].Linkage.Flink));
                }
                InetDereferenceLocalAddressAf((__int64)v57[2].Linkage.Flink, v57[3].Signature);
                InetDereferenceCompartmentAf((__int64)v57[2].Linkage.Flink, (__int64)v57[5].Linkage.Blink);
                InetDereferenceAf(&v57[2].Linkage.Flink->Flink);
                if ( Microsoft_Windows_Networking_CorrelationEnabled )
                {
                  *(_QWORD *)ActivityId.Data4 = 0LL;
                  *(_QWORD *)&ActivityId.Data1 = v57;
                  v82 = 4;
                  if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
                  {
                    v93 = 16LL;
                    UserData = &Microsoft_Windows_Networking_ProviderId;
                    v95 = 4LL;
                    v94 = &v82;
                    EtwWrite(
                      Microsoft_Windows_Networking_CorrelationHandle,
                      &ActivityStop,
                      &ActivityId,
                      2u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
                  }
                  else
                  {
                    EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &ActivityId, 0, 0LL);
                  }
                }
                ExFreePoolWithTag(v57, 0x57546354u);
                _InterlockedIncrement64(
                  (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
                + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
                + 2);
              }
              ++*a8;
              v73 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v73 + 2) )
                ;
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&v57[2].Linkage.Blink, v58);
              v74 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v57[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
              v31 = v74 <= 1;
              v75 = v74 - 1;
              if ( v31 )
              {
                if ( v75 )
                  __fastfail(0xEu);
                if ( BYTE2(v57[3].Linkage.Flink) )
                {
                  v76 = (__int64 *)InetGetCompartmentContext(
                                     TcpCompartmentSet,
                                     (unsigned int)v57[5].Linkage.Blink->Flink);
                  InetReleaseWeakReferencePort(*v76, HIWORD(v57[3].Linkage.Flink));
                }
                InetDereferenceLocalAddressAf((__int64)v57[2].Linkage.Flink, v57[3].Signature);
                InetDereferenceCompartmentAf((__int64)v57[2].Linkage.Flink, (__int64)v57[5].Linkage.Blink);
                InetDereferenceAf(&v57[2].Linkage.Flink->Flink);
                if ( Microsoft_Windows_Networking_CorrelationEnabled )
                {
                  *(_QWORD *)v91.Data4 = 0LL;
                  *(_QWORD *)&v91.Data1 = v57;
                  v82 = 4;
                  if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
                  {
                    v93 = 16LL;
                    UserData = &Microsoft_Windows_Networking_ProviderId;
                    v95 = 4LL;
                    v94 = &v82;
                    EtwWrite(
                      Microsoft_Windows_Networking_CorrelationHandle,
                      &ActivityStop,
                      &v91,
                      2u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
                  }
                  else
                  {
                    EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &v91, 0, 0LL);
                  }
                }
                ExFreePoolWithTag(v57, 0x57546354u);
                _InterlockedIncrement64(
                  (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
                + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
                + 2);
              }
              v77 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v77 + 2) )
                ;
            }
            v57 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
            if ( !v57 )
              goto LABEL_108;
          }
          v79 = v13[1] + 1;
LABEL_115:
          RtlEndWeakEnumerationHashTable(v79, &Enumerator);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          InetDereferenceAf(v83);
          return 261LL;
        }
LABEL_108:
        RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        HIWORD(v12) = HIWORD(v85);
        LOWORD(v12) = v85 + 1;
        v78 = (unsigned __int16)(v85 + 1) < (unsigned __int16)PartitionCount;
        v85 = v12;
        if ( !v78 )
        {
          p_Flink = &v83->Flink;
          goto LABEL_110;
        }
      }
      while ( *a8 != a7 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v34[-1].Signature) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v34[-1].Linkage.Blink);
        if ( (BYTE2(v34[5].Linkage.Flink) & 1) != 0
          && (v36 = v34[2].Linkage.Blink, v36 == v83)
          && v34[3].Linkage.Flink[6].Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
        {
          v37 = v87;
          v38 = WORD2(v34[4].Signature);
          v39 = *(_QWORD *)(v34[2].Signature + 16);
          v40 = 56LL * (unsigned int)*a8;
          v41 = *(__m128i **)v39;
          v42 = v40 + v87;
          if ( LOWORD(v36[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR(v42, v41, *(_DWORD *)(v39 + 8), v38);
          }
          else
          {
            *(_DWORD *)(v42 + 4) = v41->m128i_i32[0];
            *(_WORD *)v42 = 2;
            *(_WORD *)(v42 + 2) = v38;
            *(_QWORD *)(v40 + v37 + 8) = 0LL;
          }
          v43 = (__m128i *)&v34[4];
          Signature_high = HIWORD(v34[4].Signature);
          v45 = 56LL * (unsigned int)*a8;
          if ( LOWORD(v34[2].Linkage.Blink[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR(v37 + v45 + 28, v43, v34[4].Signature, Signature_high);
          }
          else
          {
            *(_DWORD *)(v45 + v37 + 32) = v43->m128i_i32[0];
            *(_WORD *)(v45 + v37 + 28) = 2;
            *(_WORD *)(v45 + v37 + 30) = Signature_high;
            *(_QWORD *)(v45 + v37 + 36) = 0LL;
          }
          v46 = v84;
          if ( v84 )
          {
            v47 = a4 * (unsigned __int64)(unsigned int)*a8;
            *(_BYTE *)(v84 + v47) = (BYTE2(v34[5].Linkage.Flink) & 0x10) != 0;
            *(_BYTE *)(v46 + v47 + 1) = (BYTE2(v34[5].Linkage.Flink) & 0x20) != 0;
            *(_BYTE *)(v46 + v47 + 2) = BYTE2(v34[5].Linkage.Flink) >> 7;
            *(_DWORD *)(v46 + v47 + 4) = BYTE3(v34[6].Linkage.Blink);
            *(_DWORD *)(v46 + v47 + 8) = BYTE2(v34[6].Linkage.Blink);
            v48 = (unsigned int)PsGetProcessId((PEPROCESS)v34[3].Linkage.Flink[3].Blink);
            v49 = v84;
            *(_DWORD *)(v84 + v47 + 12) = v48;
            *(_QWORD *)(v49 + v47 + 24) = 0LL;
            *(_QWORD *)(v49 + v47 + 16) = 0LL;
            *(_BYTE *)(v49 + v47 + 3) = 0;
          }
          if ( a5 )
          {
            v50 = a6 * (unsigned __int64)(unsigned int)*a8;
            *(_DWORD *)(a5 + v50) = 4;
            *(_BYTE *)(a5 + v50 + 4) = 0;
            *(_DWORD *)(a5 + v50 + 8) = 0;
            *(_DWORD *)(a5 + v50 + 12) = (int)(LODWORD(v34[6].Signature) << 8) >> 8;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)&v34[-1].Linkage.Blink, v35);
          v51 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v34[-1].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v31 = v51 <= 1;
          v52 = v51 - 1;
          if ( v31 )
          {
            if ( v52 )
              __fastfail(0xEu);
            TcpCleanupSynTcb(&v34[-1].Linkage.Blink);
          }
          ++*a8;
          v53 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v53 + 2) )
            ;
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&v34[-1].Linkage.Blink, v35);
          v54 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v34[-1].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v31 = v54 <= 1;
          v55 = v54 - 1;
          if ( v31 )
          {
            if ( v55 )
              __fastfail(0xEu);
            TcpCleanupSynTcb(&v34[-1].Linkage.Blink);
          }
          v56 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v56 + 2) )
            ;
        }
        v34 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
        if ( !v34 )
        {
          v9 = v84;
          goto LABEL_65;
        }
      }
      RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      InetDereferenceAf(v83);
      return 261LL;
    }
    else
    {
LABEL_110:
      InetDereferenceAf(p_Flink);
      return 0LL;
    }
  }
  return result;
}
