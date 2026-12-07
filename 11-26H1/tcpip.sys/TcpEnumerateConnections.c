/*
 * XREFs of TcpEnumerateConnections
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     EQoSDereferenceQoSFlow
 *     IN6ADDR_SETSOCKADDR
 *     INETADDR_SETSOCKADDR
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetGetCompartmentContext
 *     InetInspectQueryQoSFlowHandle
 *     InetReleaseWeakReferencePort
 *     memset
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpDereferenceTcb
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
  __int64 v11; // rsi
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
  __int64 v29; // rdx
  __int64 v30; // rdx
  PKSPIN_LOCK v31; // rbx
  __int64 v32; // rdx
  signed __int64 v33; // rax
  bool v34; // cc
  signed __int64 v35; // rax
  PKSPIN_LOCK v36; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v37; // rdi
  KIRQL v38; // r14
  _LIST_ENTRY *v39; // r10
  __int64 v40; // rbx
  USHORT v41; // r9
  __int64 v42; // r8
  __int64 v43; // r11
  const IN6_ADDR *v44; // rdx
  SOCKADDR_IN6_LH *v45; // rcx
  const IN6_ADDR *v46; // rdx
  USHORT Signature_high; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned __int64 v50; // rbx
  unsigned int v51; // eax
  __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  signed __int64 v54; // rax
  signed __int64 v55; // rax
  PKSPIN_LOCK v56; // rbx
  signed __int64 v57; // rax
  signed __int64 v58; // rax
  PKSPIN_LOCK v59; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v60; // rbx
  KIRQL v61; // si
  _LIST_ENTRY *v62; // r10
  __int64 v63; // rdi
  USHORT Flink_high; // r9
  __int64 v65; // r8
  __int64 v66; // r11
  const IN6_ADDR *v67; // rdx
  SOCKADDR_IN6_LH *v68; // rcx
  const IN6_ADDR *v69; // rdx
  USHORT Blink; // r8
  __int64 v71; // rcx
  unsigned __int64 v72; // r8
  signed __int64 v73; // rax
  signed __int64 v74; // rax
  __int64 *CompartmentContext; // rax
  PKSPIN_LOCK v76; // rbx
  signed __int64 v77; // rax
  signed __int64 v78; // rax
  __int64 *v79; // rax
  PKSPIN_LOCK v80; // rbx
  bool v81; // cf
  _RTL_DYNAMIC_HASH_TABLE *v82; // rcx
  int ThreadObjectCompartmentId; // [rsp+30h] [rbp-D0h]
  int v85; // [rsp+40h] [rbp-C0h] BYREF
  _LIST_ENTRY *v86; // [rsp+48h] [rbp-B8h]
  __int64 v87; // [rsp+50h] [rbp-B0h]
  int v88; // [rsp+58h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v90; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER CurrentTime; // [rsp+80h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+88h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-50h] BYREF
  GUID v94; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v95; // [rsp+D0h] [rbp-30h] BYREF
  int *v96; // [rsp+E0h] [rbp-20h]
  __int64 v97; // [rsp+E8h] [rbp-18h]

  v9 = a3;
  CurrentTime.QuadPart = 0LL;
  v87 = a3;
  v90 = a2;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&CurrentTime);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v86 = (_LIST_ENTRY *)result;
  v11 = result;
  if ( result )
  {
    LOWORD(v12) = 0;
    v88 = 0;
    if ( PartitionCount )
    {
      while ( 1 )
      {
        v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)v12);
        v14 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        while ( *((_DWORD *)v14 + 2) )
        {
          ;
        }
        RtlInitWeakEnumerationHashTable(v13[1], &Enumerator);
        v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
        if ( v15 )
        {
          while ( *a8 != a7 )
          {
            v16 = (KSPIN_LOCK *)&v15[-2];
            if ( _InterlockedIncrement64((volatile signed __int64 *)&v15[-2].Linkage.Blink) <= 1 )
            {
              __fastfail(0xEu);
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v15[-2]);
            if ( ((__int64)v15[3].Linkage.Flink & 2) != 0
              && (v18 = v15[-1].Linkage.Flink, v18 == v86)
              && v15[44].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
            {
              v19 = v90;
              Flink = v15[-1].Linkage.Blink->Flink[1].Flink;
              INETADDR_SETSOCKADDR(
                (ADDRESS_FAMILY)v18[1].Blink,
                (PSOCKADDR)(v90 + 56LL * (unsigned int)*a8),
                Flink->Flink,
                (SCOPE_ID)Flink->Blink,
                WORD2(v15[2].Signature));
              INETADDR_SETSOCKADDR(
                (ADDRESS_FAMILY)v15[-1].Linkage.Flink[1].Blink,
                (PSOCKADDR)(56LL * (unsigned int)*a8 + v19 + 28),
                v15[-1].Linkage.Blink[1].Flink,
                (SCOPE_ID)v15[-1].Linkage.Blink->Blink,
                HIWORD(v15[2].Signature));
              v21 = v87;
              if ( v87 )
              {
                v22 = a4 * (unsigned __int64)(unsigned int)*a8;
                *(_BYTE *)(v87 + v22) = BYTE1(v15[31].Linkage.Flink) & 1;
                *(_BYTE *)(v21 + v22 + 1) = (BYTE1(v15[31].Linkage.Flink) & 4) != 0;
                *(_BYTE *)(v21 + v22 + 2) = (v15[31].Signature & 0x400) != 0;
                *(_DWORD *)(v21 + v22 + 4) = LOBYTE(v15[31].Linkage.Blink);
                *(_DWORD *)(v21 + v22 + 8) = BYTE1(v15[31].Linkage.Blink);
                ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v15[33].Linkage.Blink);
                v24 = v87;
                *(_DWORD *)(v87 + v22 + 12) = ProcessId;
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
                *(_DWORD *)(a5 + v25 + 16) = (signed __int64)(CurrentTime.QuadPart
                                                            - (unsigned __int64)v15[35].Linkage.Flink)
                                           / 10000;
                if ( a6 >= 0x18 )
                {
                  QoSFlowHandle = InetInspectQueryQoSFlowHandle(v15[35].Signature);
                  v28 = QoSFlowHandle;
                  if ( QoSFlowHandle )
                  {
                    *(_BYTE *)(a5 + v25 + 20) = NetioQueryFlowTrafficClass(QoSFlowHandle);
                    EQoSDereferenceQoSFlow(v28, v29);
                  }
                  else
                  {
                    *(_BYTE *)(a5 + v25 + 20) = 0;
                  }
                }
              }
              KeReleaseSpinLock(v16, v17);
              TcpDereferenceTcb((__int64)v16, v30);
              ++*a8;
              v31 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v31 + 2) )
              {
                ;
              }
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&v15[-2], v17);
              v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v15[-2].Linkage.Blink, 0xFFFFFFFFFFFFFFFFuLL);
              v34 = v33 <= 1;
              v35 = v33 - 1;
              if ( v34 )
              {
                if ( v35 )
                {
                  __fastfail(0xEu);
                }
                if ( ((__int64)v15[3].Linkage.Flink & 0x4000001) == 0x4000000 || !KeGetCurrentIrql() )
                {
                  v15[27].Linkage.Flink = 0LL;
                  TcpCleanupTcbWorkQueueRoutine(&v15[27].Linkage.Flink, v32);
                }
                else
                {
                  NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, (__int64)&v15[27]);
                }
              }
              v36 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v36 + 2) )
              {
                ;
              }
            }
            v15 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
            if ( !v15 )
            {
              v9 = v87;
              goto LABEL_33;
            }
          }
          v82 = v13[1];
          goto LABEL_115;
        }
LABEL_33:
        RtlEndWeakEnumerationHashTable(v13[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        v37 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
        if ( v37 )
        {
          break;
        }
LABEL_65:
        RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        v60 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
        if ( v60 )
        {
          while ( *a8 != a7 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)&v60[2].Signature) <= 1 )
            {
              __fastfail(0xEu);
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v61 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v60[2].Linkage.Blink);
            if ( BYTE1(v60[3].Linkage.Flink)
              && (v62 = v60[2].Linkage.Flink, v62 == v86)
              && v60[5].Linkage.Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
            {
              v63 = v90;
              Flink_high = HIWORD(v60[3].Linkage.Flink);
              v65 = *(_QWORD *)(v60[3].Signature + 16);
              v66 = 56LL * (unsigned int)*a8;
              v67 = *(const IN6_ADDR **)v65;
              v68 = (SOCKADDR_IN6_LH *)(v66 + v90);
              if ( LOWORD(v62[1].Blink) == 23 )
              {
                IN6ADDR_SETSOCKADDR(v68, v67, *(SCOPE_ID *)(v65 + 8), Flink_high);
              }
              else
              {
                v68->sin6_flowinfo = *(_DWORD *)v67->u.Byte;
                v68->sin6_family = 2;
                v68->sin6_port = Flink_high;
                *(_QWORD *)(v66 + v63 + 8) = 0LL;
              }
              v69 = (const IN6_ADDR *)&v60[4];
              Blink = (USHORT)v60[3].Linkage.Blink;
              v71 = 56LL * (unsigned int)*a8;
              if ( LOWORD(v60[2].Linkage.Flink[1].Blink) == 23 )
              {
                IN6ADDR_SETSOCKADDR(
                  (PSOCKADDR_IN6)(v63 + v71 + 28),
                  v69,
                  *(SCOPE_ID *)((char *)&v60[4].Signature + 4),
                  Blink);
              }
              else
              {
                *(_DWORD *)(v71 + v63 + 32) = *(_DWORD *)v69->u.Byte;
                *(_WORD *)(v71 + v63 + 28) = 2;
                *(_WORD *)(v71 + v63 + 30) = Blink;
                *(_QWORD *)(v71 + v63 + 36) = 0LL;
              }
              if ( v9 )
              {
                memset((void *)(v9 + a4 * (unsigned __int64)(unsigned int)*a8), 0, a4);
              }
              if ( a5 )
              {
                v72 = a6 * (unsigned __int64)(unsigned int)*a8;
                *(_DWORD *)(a5 + v72) = 11;
                *(_BYTE *)(a5 + v72 + 4) = 0;
                *(_DWORD *)(a5 + v72 + 8) = 0;
                *(_DWORD *)(a5 + v72 + 12) = 6;
                *(_DWORD *)(a5 + v72 + 16) = (signed __int64)(CurrentTime.QuadPart - v60[6].Signature) / 10000;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)&v60[2].Linkage.Blink, v61);
              v73 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v60[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
              v34 = v73 <= 1;
              v74 = v73 - 1;
              if ( v34 )
              {
                if ( v74 )
                {
                  __fastfail(0xEu);
                }
                if ( BYTE2(v60[3].Linkage.Flink) )
                {
                  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                                    TcpCompartmentSet,
                                                    (int)v60[5].Linkage.Blink->Flink);
                  InetReleaseWeakReferencePort(*CompartmentContext, HIWORD(v60[3].Linkage.Flink));
                }
                InetDereferenceLocalAddressAf((__int64)v60[2].Linkage.Flink, v60[3].Signature);
                InetDereferenceCompartmentAf((__int64)v60[2].Linkage.Flink, (__int64)v60[5].Linkage.Blink);
                InetDereferenceAf((__int64)v60[2].Linkage.Flink);
                if ( Microsoft_Windows_Networking_CorrelationEnabled )
                {
                  *(_QWORD *)ActivityId.Data4 = 0LL;
                  *(_QWORD *)&ActivityId.Data1 = v60;
                  v85 = 4;
                  if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
                  {
                    *(_QWORD *)&v95.Size = 16LL;
                    v95.Ptr = (ULONGLONG)&Microsoft_Windows_Networking_ProviderId;
                    v97 = 4LL;
                    v96 = &v85;
                    EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &ActivityId, 2u, &v95);
                  }
                  else
                  {
                    EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &ActivityId, 0, 0LL);
                  }
                }
                ExFreePoolWithTag(v60, 'WTcT');
                _InterlockedIncrement64(
                  (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
                + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
                + 2);
              }
              ++*a8;
              v76 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v76 + 2) )
              {
                ;
              }
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&v60[2].Linkage.Blink, v61);
              v77 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v60[2].Signature, 0xFFFFFFFFFFFFFFFFuLL);
              v34 = v77 <= 1;
              v78 = v77 - 1;
              if ( v34 )
              {
                if ( v78 )
                {
                  __fastfail(0xEu);
                }
                if ( BYTE2(v60[3].Linkage.Flink) )
                {
                  v79 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, (int)v60[5].Linkage.Blink->Flink);
                  InetReleaseWeakReferencePort(*v79, HIWORD(v60[3].Linkage.Flink));
                }
                InetDereferenceLocalAddressAf((__int64)v60[2].Linkage.Flink, v60[3].Signature);
                InetDereferenceCompartmentAf((__int64)v60[2].Linkage.Flink, (__int64)v60[5].Linkage.Blink);
                InetDereferenceAf((__int64)v60[2].Linkage.Flink);
                if ( Microsoft_Windows_Networking_CorrelationEnabled )
                {
                  *(_QWORD *)v94.Data4 = 0LL;
                  *(_QWORD *)&v94.Data1 = v60;
                  v85 = 4;
                  if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
                  {
                    *(_QWORD *)&v95.Size = 16LL;
                    v95.Ptr = (ULONGLONG)&Microsoft_Windows_Networking_ProviderId;
                    v97 = 4LL;
                    v96 = &v85;
                    EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &v94, 2u, &v95);
                  }
                  else
                  {
                    EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, &ActivityStop, &v94, 0, 0LL);
                  }
                }
                ExFreePoolWithTag(v60, 'WTcT');
                _InterlockedIncrement64(
                  (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
                + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
                + 2);
              }
              v80 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              while ( *((_DWORD *)v80 + 2) )
              {
                ;
              }
            }
            v60 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
            if ( !v60 )
            {
              goto LABEL_108;
            }
          }
          v82 = v13[1] + 1;
LABEL_115:
          RtlEndWeakEnumerationHashTable(v82, &Enumerator);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          InetDereferenceAf((__int64)v86);
          return 261LL;
        }
LABEL_108:
        RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        HIWORD(v12) = HIWORD(v88);
        LOWORD(v12) = v88 + 1;
        v81 = (unsigned __int16)(v88 + 1) < (unsigned __int16)PartitionCount;
        v88 = v12;
        if ( !v81 )
        {
          v11 = (__int64)v86;
          goto LABEL_110;
        }
      }
      while ( *a8 != a7 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v37[-1].Signature) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v37[-1].Linkage.Blink);
        if ( (BYTE2(v37[5].Linkage.Flink) & 1) != 0
          && (v39 = v37[2].Linkage.Blink, v39 == v86)
          && v37[3].Linkage.Flink[6].Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
        {
          v40 = v90;
          v41 = WORD2(v37[4].Signature);
          v42 = *(_QWORD *)(v37[2].Signature + 16);
          v43 = 56LL * (unsigned int)*a8;
          v44 = *(const IN6_ADDR **)v42;
          v45 = (SOCKADDR_IN6_LH *)(v43 + v90);
          if ( LOWORD(v39[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR(v45, v44, *(SCOPE_ID *)(v42 + 8), v41);
          }
          else
          {
            v45->sin6_flowinfo = *(_DWORD *)v44->u.Byte;
            v45->sin6_family = 2;
            v45->sin6_port = v41;
            *(_QWORD *)(v43 + v40 + 8) = 0LL;
          }
          v46 = (const IN6_ADDR *)&v37[4];
          Signature_high = HIWORD(v37[4].Signature);
          v48 = 56LL * (unsigned int)*a8;
          if ( LOWORD(v37[2].Linkage.Blink[1].Blink) == 23 )
          {
            IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)(v40 + v48 + 28), v46, (SCOPE_ID)v37[4].Signature, Signature_high);
          }
          else
          {
            *(_DWORD *)(v48 + v40 + 32) = *(_DWORD *)v46->u.Byte;
            *(_WORD *)(v48 + v40 + 28) = 2;
            *(_WORD *)(v48 + v40 + 30) = Signature_high;
            *(_QWORD *)(v48 + v40 + 36) = 0LL;
          }
          v49 = v87;
          if ( v87 )
          {
            v50 = a4 * (unsigned __int64)(unsigned int)*a8;
            *(_BYTE *)(v87 + v50) = (BYTE2(v37[5].Linkage.Flink) & 0x10) != 0;
            *(_BYTE *)(v49 + v50 + 1) = (BYTE2(v37[5].Linkage.Flink) & 0x20) != 0;
            *(_BYTE *)(v49 + v50 + 2) = BYTE2(v37[5].Linkage.Flink) >> 7;
            *(_DWORD *)(v49 + v50 + 4) = BYTE3(v37[6].Linkage.Blink);
            *(_DWORD *)(v49 + v50 + 8) = BYTE2(v37[6].Linkage.Blink);
            v51 = (unsigned int)PsGetProcessId((PEPROCESS)v37[3].Linkage.Flink[3].Blink);
            v52 = v87;
            *(_DWORD *)(v87 + v50 + 12) = v51;
            *(_QWORD *)(v52 + v50 + 24) = 0LL;
            *(_QWORD *)(v52 + v50 + 16) = 0LL;
            *(_BYTE *)(v52 + v50 + 3) = 0;
          }
          if ( a5 )
          {
            v53 = a6 * (unsigned __int64)(unsigned int)*a8;
            *(_DWORD *)(a5 + v53) = 4;
            *(_BYTE *)(a5 + v53 + 4) = 0;
            *(_DWORD *)(a5 + v53 + 8) = 0;
            *(_DWORD *)(a5 + v53 + 12) = (int)(LODWORD(v37[6].Signature) << 8) >> 8;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)&v37[-1].Linkage.Blink, v38);
          v54 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v37[-1].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v34 = v54 <= 1;
          v55 = v54 - 1;
          if ( v34 )
          {
            if ( v55 )
            {
              __fastfail(0xEu);
            }
            TcpCleanupSynTcb((__int64)&v37[-1].Linkage.Blink);
          }
          ++*a8;
          v56 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v56 + 2) )
          {
            ;
          }
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&v37[-1].Linkage.Blink, v38);
          v57 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v37[-1].Signature, 0xFFFFFFFFFFFFFFFFuLL);
          v34 = v57 <= 1;
          v58 = v57 - 1;
          if ( v34 )
          {
            if ( v58 )
            {
              __fastfail(0xEu);
            }
            TcpCleanupSynTcb((__int64)&v37[-1].Linkage.Blink);
          }
          v59 = (PKSPIN_LOCK)*v13;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
          while ( *((_DWORD *)v59 + 2) )
          {
            ;
          }
        }
        v37 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
        if ( !v37 )
        {
          v9 = v87;
          goto LABEL_65;
        }
      }
      RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      InetDereferenceAf((__int64)v86);
      return 261LL;
    }
    else
    {
LABEL_110:
      InetDereferenceAf(v11);
      return 0LL;
    }
  }
  return result;
}
