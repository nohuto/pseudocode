/*
 * XREFs of TcpShutdownTcb @ 0x1400C076C
 * Callers:
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpAbortTcb @ 0x1400C1B80 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     TcpCleanupTimerTcb @ 0x14002CB30 (TcpCleanupTimerTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x140033878 (OlmQueryBindingHandleByTcb.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpDisconnectTcbComplete @ 0x1400473E0 (TcpDisconnectTcbComplete.c)
 *     TcpFlushTcbSend @ 0x14004E8D8 (TcpFlushTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     TcpAbortTcbComplete @ 0x1400BDAC0 (TcpAbortTcbComplete.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpFlushRequestReceive @ 0x1400C2BB4 (TcpFlushRequestReceive.c)
 *     TcpTotalAvailableTcbInput @ 0x1400C2F30 (TcpTotalAvailableTcbInput.c)
 *     TcpHasRequestReceive @ 0x1400C3100 (TcpHasRequestReceive.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1400C33B4 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400D0FCC (TcpTcbReassemblyEmptyList.c)
 *     TcpInvokeCcb @ 0x1400EFCE0 (TcpInvokeCcb.c)
 *     TcpRecentFailureTrace @ 0x1400FC340 (TcpRecentFailureTrace.c)
 *     TcpSendTrackerUnInit @ 0x140100B60 (TcpSendTrackerUnInit.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     InetSetPathInfoRttAf @ 0x140102CB0 (InetSetPathInfoRttAf.c)
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 *     TcpNotifyAbortDelivery @ 0x14010B1C0 (TcpNotifyAbortDelivery.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1401195F4 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x140123138 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012A940 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpHistogramIncrement @ 0x1401507A0 (TcpHistogramIncrement.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x140150F60 (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x14016413C (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     IpNlpFeatureFallbackUpdate @ 0x140191180 (IpNlpFeatureFallbackUpdate.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall TcpShutdownTcb(PKSPIN_LOCK SpinLock, int a2, int a3, int a4)
{
  unsigned int LockArray_high; // ebx
  int v5; // r14d
  int v7; // esi
  int v9; // eax
  int v10; // eax
  int v11; // edx
  __int64 v12; // rcx
  KSPIN_LOCK v13; // r8
  ADDRESS_FAMILY v14; // di
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v16; // rcx
  char v17; // bl
  char ProcessStartKey; // al
  ADDRESS_FAMILY v19; // cx
  PKSPIN_LOCK v20; // r12
  __int64 *v21; // r8
  int v22; // edx
  int v23; // r14d
  char *v24; // rax
  KSPIN_LOCK v25; // r9
  __int64 v26; // rbx
  char v27; // dl
  unsigned int v28; // ecx
  _BYTE *v29; // r9
  char *v30; // rdx
  unsigned __int8 v31; // al
  KSPIN_LOCK v32; // rcx
  char v33; // bl
  char v34; // al
  KSPIN_LOCK v35; // r10
  int v36; // ecx
  ADDRESS_FAMILY v37; // bx
  ADDRESS_FAMILY v38; // si
  bool v39; // r12
  char *v40; // rax
  int v41; // edi
  KSPIN_LOCK v42; // r14
  char *v43; // r15
  UCHAR v44; // si
  UCHAR v45; // al
  char v46; // dl
  UCHAR v47; // bl
  char *v48; // rax
  __int64 v49; // r8
  __int64 v50; // rcx
  __int16 v51; // cx
  __int16 v52; // ax
  unsigned int v53; // ebx
  KSPIN_LOCK v54; // rax
  void (__fastcall *v55)(KSPIN_LOCK, _QWORD, _QWORD, unsigned __int128 *); // rax
  KSPIN_LOCK v56; // rcx
  signed int v57; // r12d
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v62; // rdx
  char *v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rdx
  KSPIN_LOCK v66; // rax
  int v67; // ecx
  KSPIN_LOCK v68; // r10
  ADDRESS_FAMILY v69; // bx
  char v70; // r15
  char *v71; // r14
  int v72; // esi
  UCHAR v73; // al
  __int64 v74; // rcx
  int v75; // edi
  __int16 v76; // bx
  char *v77; // rax
  int v78; // edx
  int v79; // r8d
  KSPIN_LOCK v80; // rcx
  __int64 v81; // rdx
  KSPIN_LOCK v82; // rax
  __int64 v83; // rax
  PKSPIN_LOCK v84; // rdi
  KSPIN_LOCK v85; // rbx
  _QWORD *v86; // rsi
  __int64 v87; // rcx
  void *v88; // rbx
  KSPIN_LOCK *v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  int v93; // r8d
  int v94; // eax
  PKSPIN_LOCK v95; // rcx
  KSPIN_LOCK v96; // rcx
  char v97; // dl
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-99h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-99h]
  int BugCheckParameter4b; // [rsp+20h] [rbp-99h]
  unsigned __int16 v102; // [rsp+28h] [rbp-91h]
  char v103; // [rsp+28h] [rbp-91h]
  char v104; // [rsp+28h] [rbp-91h]
  char v105; // [rsp+40h] [rbp-79h]
  unsigned int v107; // [rsp+68h] [rbp-51h]
  char *v108; // [rsp+70h] [rbp-49h] BYREF
  int v109; // [rsp+78h] [rbp-41h]
  int v110; // [rsp+7Ch] [rbp-3Dh]
  unsigned __int64 v111; // [rsp+80h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int128 v113; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int128 v114; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v115; // [rsp+C0h] [rbp+7h]

  v109 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  LOBYTE(v5) = 0;
  v107 = LockArray_high;
  v7 = a2;
  v110 = a3;
  LODWORD(v111) = 0;
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v9 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v9 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v9 )
    v111 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v10 = *((_DWORD *)SpinLock + 30);
  if ( (v10 & 0x300000) == 0 )
  {
    KeAcquireSpinLockAtDpcLevel(&TcpipHealthTelemetrySpinLock);
    if ( (*((_DWORD *)SpinLock + 31) & 1) != 0 )
      ++*((_QWORD *)&xmmword_1402367F0 + 1);
    else
      *(_QWORD *)&xmmword_1402367F0 = xmmword_1402367F0 + 1;
    KeReleaseSpinLockFromDpcLevel(&TcpipHealthTelemetrySpinLock);
    v13 = SpinLock[4];
    v14 = 23;
    if ( !v13 )
    {
      if ( !dword_14022C424
        || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0
        || (v113 = 0LL, (byte_140236821 & 0x20) == 0) )
      {
LABEL_64:
        *((_DWORD *)SpinLock + 31) |= 2u;
        v57 = *((_DWORD *)SpinLock + 28);
        if ( dword_14022C424
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
          && (byte_140236821 & 0x40) != 0 )
        {
          v104 = *((_DWORD *)SpinLock + 35);
          v113 = (unsigned __int64)SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            v11,
            (unsigned int)&v113,
            v57,
            0,
            v104,
            (char)SpinLock);
        }
        *((_DWORD *)SpinLock + 28) = 0;
        KeQuerySystemTimePrecise(SpinLock + 111);
        if ( (byte_140236828 & 0x20) != 0
          || !TcpipIsServerSKU
          && (unsigned int)dword_14022C448 > 0x10
          && (unsigned __int8)tlgKeywordOn(&dword_14022C448, 0x200000000000LL) )
        {
          TcpTraceConnectionSummary(SpinLock);
        }
        if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
          v58 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
        else
          v58 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
        if ( !v58 )
          TcpHistogramIncrement(SpinLock, (unsigned int)v111, LockArray_high);
        v59 = 192LL * LockArray_high;
        *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v59 + 144) += SpinLock[48];
        v60 = *(_QWORD *)(SpinLock[3] + 128);
        *(_QWORD *)(v60 + v59 + 152) += *((unsigned int *)SpinLock + 280);
        if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
        {
          if ( !SpinLock[56] && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v60, v59) )
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          LOBYTE(v62) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v62, BindingHandleByTcb);
          *((_WORD *)SpinLock + 402) &= ~0x20u;
        }
        v63 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(SpinLock[8], &LockHandle);
        if ( (SpinLock[15] & 2) != 0 )
        {
          TcpCleanupTimerTcb((__int64)v63, (__int64)SpinLock);
          TcpInvokeCcb(
            *(unsigned __int16 *)(SpinLock[3] + 24),
            v57 + 1,
            1,
            *(_QWORD *)SpinLock[4],
            *(_QWORD *)(SpinLock[4] + 16),
            *((_WORD *)SpinLock + 58),
            *((_WORD *)SpinLock + 59),
            *(_DWORD *)(SpinLock[4] + 8));
          TcpRemoveTcb((__int64)SpinLock, v63, 0);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
          LODWORD(v64) = HIDWORD(KeGetPcr()[1].LockArray);
          v65 = 3 * v64;
          v66 = SpinLock[3];
          --*(_DWORD *)((v65 << 6) + *(_QWORD *)(v66 + 128) + 76);
        }
        else
        {
          TcpCleanupTimerTcb((__int64)v63, (__int64)SpinLock);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( v57 >= 3 && v57 != 10 )
        {
          v66 = v7 + 0x80000000;
          if ( (v66 & 0x80000000) == 0LL && v7 != -1073741299 )
          {
            if ( byte_140236821 < 0 )
            {
              v67 = SpinLock[15] & 8;
              v68 = SpinLock[3];
              if ( v67 )
              {
                v69 = 23;
              }
              else
              {
                v69 = *(_WORD *)(v68 + 24);
                v14 = v69;
              }
              v70 = v67 != 0;
              v71 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(v68 + 24),
                      v67 != 0,
                      1,
                      *(_BYTE **)(SpinLock[4] + 16),
                      *(_DWORD *)(SpinLock[4] + 8),
                      *((_WORD *)SpinLock + 59));
              v72 = SOCKADDR_SIZE(v69);
              v73 = SOCKADDR_SIZE(v14);
              v74 = SpinLock[3];
              v75 = v73;
              v76 = *(_WORD *)(v74 + 24);
              v77 = InetFormatLocalSockAddrAtDispatchLevel(v74, v70, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v78,
                v79,
                (_DWORD)SpinLock,
                BugCheckParameter4a,
                v76,
                v75,
                (__int64)v77,
                v72,
                (__int64)v71,
                10);
              v7 = a2;
            }
            TcpTcbHeaderSend(SpinLock, (*((_DWORD *)SpinLock + 31) & 1) != 0 ? 4 : 20, 2u);
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
        }
        if ( (*((_BYTE *)SpinLock + 804) & 2) != 0 )
        {
          v66 = SpinLock[115];
          if ( v66 )
          {
            v66 = *(_QWORD *)(v66 + 8);
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v66 + 24) + 108LL));
          }
        }
        if ( v57 )
        {
          if ( v57 < 4 )
          {
            LODWORD(v66) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v66 + *(_QWORD *)(SpinLock[3] + 128) + 8);
            v5 = *((_DWORD *)SpinLock + 31) & 1;
            if ( (SpinLock[15] & 1) != 0 )
            {
              if ( SpinLock[85] )
                TcpCreateAndConnectTcbComplete(SpinLock, v7);
            }
            else if ( v57 == 3 )
            {
              if ( _bittest16((const signed __int16 *)SpinLock + 402, 8u) )
              {
                if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]) == 1 )
                {
                  v80 = SpinLock[103];
                  *(_QWORD *)&v113 = SpinLock[83];
                  *((_QWORD *)&v113 + 1) = *((unsigned int *)SpinLock + 168);
                  (*(void (__fastcall **)(_QWORD, unsigned __int128 *))(*(_QWORD *)(v80 + 216) + 24LL))(
                    *(_QWORD *)(v80 + 224),
                    &v113);
                  ExReleaseRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]);
                }
                *((_WORD *)SpinLock + 402) &= ~0x100u;
              }
              SpinLock[83] = 0LL;
            }
            goto LABEL_115;
          }
          if ( v57 == 4 || v57 == 7 )
          {
            LODWORD(v66) = HIDWORD(KeGetPcr()[1].LockArray);
            v81 = 3 * v66;
            v82 = SpinLock[3];
            --*(_DWORD *)((v81 << 6) + *(_QWORD *)(v82 + 128) + 16);
            LODWORD(v82) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v82 + *(_QWORD *)(SpinLock[3] + 128) + 12);
          }
        }
        LOBYTE(v5) = 0;
LABEL_115:
        if ( (v110 & 1) != 0 && (*((_DWORD *)SpinLock + 31) & 1) == 0 )
          TcpNotifyAbortDelivery(SpinLock);
        TcpFlushTcbSend(SpinLock, v7, v107);
        v83 = TcpTotalAvailableTcbInput(SpinLock);
        if ( v83 )
        {
          v84 = SpinLock + 69;
          if ( SpinLock != (PKSPIN_LOCK)-552LL )
          {
            do
            {
              LODWORD(v83) = HIDWORD(KeGetPcr()[1].LockArray);
              v85 = v84[6];
              v86 = (_QWORD *)v84[5];
              v84[6] = 0LL;
              v84[7] = 0LL;
              v84[5] = 0LL;
              *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192 * v83 + 80) -= v84[3];
              v84[3] = 0LL;
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              NetioDereferenceNetBufferListChain(v85, 0LL);
              while ( v86 )
              {
                v87 = v86[1];
                v88 = v86;
                v86 = (_QWORD *)*v86;
                NetioDereferenceNetBufferListChain(v87, 0LL);
                PplFreeToLookasideList(TcpInputPool, v88);
              }
              KeAcquireSpinLockAtDpcLevel(SpinLock);
              v83 = SpinLock[82];
              if ( v84 == (PKSPIN_LOCK)v83 )
                break;
              v84 = (PKSPIN_LOCK)SpinLock[82];
            }
            while ( v83 );
            v7 = a2;
          }
          KeReleaseSpinLock(SpinLock, 2u);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
        }
        if ( (unsigned __int8)TcpHasRequestReceive(SpinLock) )
          TcpFlushRequestReceive(v89);
        TcpSendTrackerUnInit(SpinLock + 121);
        if ( (*((_DWORD *)SpinLock + 31) & 0x10) != 0 )
        {
          TcpTcbReassemblyEmptyList(SpinLock);
          if ( dword_14022C424 )
          {
            if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 4) != 0 )
            {
              BugCheckParameter4b = *((_DWORD *)SpinLock + 34);
              v113 = (unsigned __int64)SpinLock;
              McTemplateK0pqqzq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_FLUSH_REASSEMBLY,
                (unsigned int)&v113,
                (_DWORD)SpinLock,
                BugCheckParameter4b);
            }
          }
        }
        if ( SpinLock[5] )
        {
          LOBYTE(v90) = 1;
          TcpTcbSignalNotificationChannelEvent(SpinLock, v90, 0LL, 0LL);
          LOBYTE(v93) = 1;
          TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v93, 0, 0LL);
        }
        if ( (*((_BYTE *)SpinLock + 804) & 0x10) != 0 )
          KeSetEvent((PRKEVENT)SpinLock[137], 0, 0);
        if ( SpinLock[85] )
        {
          if ( v57 != 4 )
          {
            if ( (unsigned int)v57 > 9 || (v94 = 936, !_bittest(&v94, v57)) )
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v91, v90, v92);
          }
          TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v7);
        }
        TcpAbortTcbComplete((unsigned __int64)SpinLock);
        return v5;
      }
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v16 = SpinLock[106];
      v17 = ProcessId;
      v113 = (unsigned __int64)SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v16);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SHUTDOWN_TCB_V1,
        (const GUID *)&v113,
        0,
        0LL,
        0,
        0LL,
        v7,
        v17,
        0,
        (char)SpinLock,
        ProcessStartKey);
LABEL_63:
      LockArray_high = v107;
      goto LABEL_64;
    }
    if ( (byte_140236821 & 0x20) != 0 )
    {
      if ( (SpinLock[15] & 8) != 0 )
        v19 = 23;
      else
        v19 = *(_WORD *)(SpinLock[3] + 24);
      v20 = SpinLock + 3;
      *(_QWORD *)&v114 = SpinLock + 3;
      v23 = SOCKADDR_SIZE(v19);
      v24 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v22 != 0, *v21, *((_WORD *)SpinLock + 58));
      v25 = SpinLock[4];
      v26 = (__int64)v24;
      v27 = (SpinLock[15] & 8) != 0;
      v28 = *(_DWORD *)(v25 + 8);
      v29 = *(_BYTE **)(v25 + 16);
      v102 = *((_WORD *)SpinLock + 59);
      BugCheckParameter4 = v28;
      LOWORD(v28) = *(_WORD *)(SpinLock[3] + 24);
      *(_QWORD *)&v113 = v24;
      v30 = InetFormatSockAddrAtDispatchLevel(v28, v27, 1, v29, BugCheckParameter4, v102);
      v108 = v30;
      if ( dword_14022C424 )
      {
        if ( TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
        {
LABEL_27:
          if ( a4 && v7 < 0 )
          {
            if ( (_BYTE)v23 )
            {
              LOBYTE(v13) = v23;
              LOBYTE(v12) = v23;
              TcpRecentFailureTrace(v12, v26, v13, v30, SpinLock[106], v7, *((_DWORD *)SpinLock + 28), a4);
            }
            else
            {
              v35 = *v20;
              v36 = SpinLock[15] & 8;
              if ( v36 )
              {
                v37 = 23;
                v38 = 23;
              }
              else
              {
                v37 = *(_WORD *)(*v20 + 24);
                v38 = v37;
              }
              v39 = v36 != 0;
              v40 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(v35 + 24),
                      v36 != 0,
                      1,
                      *(_BYTE **)(SpinLock[4] + 16),
                      *(_DWORD *)(SpinLock[4] + 8),
                      *((_WORD *)SpinLock + 59));
              v41 = *((_DWORD *)SpinLock + 28);
              v42 = SpinLock[106];
              v43 = v40;
              v44 = SOCKADDR_SIZE(v38);
              v45 = SOCKADDR_SIZE(v37);
              v46 = v39;
              v20 = (PKSPIN_LOCK)v114;
              v47 = v45;
              v48 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)v114,
                      v46,
                      *(_QWORD *)SpinLock[4],
                      *((_WORD *)SpinLock + 58));
              LOBYTE(v49) = v44;
              LOBYTE(v50) = v47;
              TcpRecentFailureTrace(v50, v48, v49, v43, v42, a2, v41, v109);
              v7 = a2;
            }
          }
          if ( (SpinLock[15] & 1) == 0 || (*((_BYTE *)SpinLock + 797) & 0x20) == 0 )
            goto LABEL_62;
          v51 = *((_WORD *)SpinLock + 64);
          v52 = v51 & 0x1F;
          if ( (v51 & 0x1F) == 0 || v52 == 19 )
            goto LABEL_62;
          v108 = 0LL;
          v114 = 0LL;
          v115 = 0LL;
          if ( v52 == 21 )
          {
            DWORD2(v115) = 1;
          }
          else if ( v52 == 22 )
          {
            LODWORD(v30) = 7;
            DWORD2(v115) = 7;
          }
          else
          {
            LODWORD(v30) = 16;
            if ( v52 == 16 )
            {
              DWORD2(v115) = 2;
            }
            else if ( v52 == 18 )
            {
              DWORD2(v115) = 3;
            }
            else if ( v7 == -1073741643 )
            {
              DWORD2(v115) = 4;
            }
            else if ( SpinLock[64] )
            {
              if ( v7 != -1073741247 || !SpinLock[57] )
              {
                v53 = v52 != 7 ? 0xC000022D : 0;
LABEL_55:
                if ( dword_14022C424 && byte_14023682B < 0 )
                {
                  v103 = SpinLock[64];
                  v113 = (unsigned __int64)SpinLock;
                  McTemplateK0pqxqq_EtwWriteTransfer(
                    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                    (_DWORD)v30,
                    (unsigned int)&v113,
                    (_DWORD)SpinLock,
                    v51 & 0x1F,
                    v103,
                    v7,
                    v53);
                }
                *((_QWORD *)&v114 + 1) = SpinLock[64];
                *(_QWORD *)&v115 = __PAIR64__(SpinLock[16] & 0x1F, v7);
                KeQuerySystemTimePrecise(&v108);
                v54 = *v20;
                *(_QWORD *)&v114 = (__int64)&v108[-SpinLock[109]] / 10000;
                v55 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, unsigned __int128 *))(*(_QWORD *)(v54 + 48)
                                                                                             + 304LL);
                if ( v55 )
                {
                  v56 = SpinLock[4];
                  if ( (char *)v55 == (char *)IpNlpFeatureFallbackUpdate )
                    IpNlpFeatureFallbackUpdate(v56, 0LL, v53, &v114);
                  else
                    v55(v56, 0LL, v53, &v114);
                }
LABEL_62:
                InetSetPathInfoRttAf(*v20, SpinLock[4], *((_DWORD *)SpinLock + 178) >> 3);
                v14 = 23;
                goto LABEL_63;
              }
              DWORD2(v115) = 6;
            }
            else
            {
              DWORD2(v115) = 5;
            }
          }
          v53 = -1073741823;
          goto LABEL_55;
        }
        v114 = 0LL;
        if ( (byte_140236821 & 0x20) != 0 )
        {
          v31 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v32 = SpinLock[106];
          v33 = v31;
          v114 = (unsigned __int64)SpinLock;
          v34 = PsGetProcessStartKey(v32);
          v105 = v33;
          v26 = v113;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB_V1,
            (const GUID *)&v114,
            v23,
            v113,
            v23,
            (__int64)v108,
            v7,
            v105,
            0,
            (char)SpinLock,
            v34);
          v30 = v108;
        }
      }
    }
    else
    {
      LOBYTE(v23) = 0;
      v20 = SpinLock + 3;
      v30 = 0LL;
      v26 = 0LL;
    }
    *(_QWORD *)&v114 = v20;
    goto LABEL_27;
  }
  v95 = SpinLock + 69;
  if ( (v10 & 0x100000) == 0 )
    v95 = (PKSPIN_LOCK)SpinLock[82];
  v96 = *v95;
  if ( (*(_BYTE *)v96 & 1) == 0 )
  {
    v97 = *(_BYTE *)v96 | 1;
    *(_DWORD *)(v96 + 4) = v7;
    *(_BYTE *)v96 = v97;
    *(_DWORD *)(v96 + 16) = a4;
  }
  return v5;
}
