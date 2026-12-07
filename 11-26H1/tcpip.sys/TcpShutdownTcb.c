/*
 * XREFs of TcpShutdownTcb
 * Callers:
 *     TcpAbortTcb
 *     TcpAbortTcbDelivery
 *     TcpCloseTcb
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDeliverFinToClient
 *     TcpDisconnectTcb
 *     TcpLeaveTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetSetPathInfoRttAf
 *     IpNlpFeatureFallbackUpdate
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0pqxqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     OlmQueryBindingHandleByTcb
 *     PplFreeToLookasideList
 *     SOCKADDR_SIZE
 *     TcpAbortTcbComplete
 *     TcpCleanupTimerTcb
 *     TcpCreateAndConnectTcbComplete
 *     TcpDisconnectTcbComplete
 *     TcpFlushRequestReceive
 *     TcpFlushTcbSend
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpHasRequestReceive
 *     TcpHistogramIncrement
 *     TcpInvokeCcb
 *     TcpNotifyAbortDelivery
 *     TcpQueryMicrosecondCount
 *     TcpRecentFailureTrace
 *     TcpRemoveTcb
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpSendTrackerUnInit
 *     TcpTcbHeaderSend
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbSignalNotificationChannelEvent
 *     TcpTotalAvailableTcbInput
 *     TcpTraceConnectionSummary
 */

char __fastcall TcpShutdownTcb(PKSPIN_LOCK SpinLock, int a2, int a3, unsigned int a4)
{
  unsigned int LockArray_high; // ebx
  int v5; // r14d
  int v7; // esi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  ADDRESS_FAMILY v12; // di
  unsigned __int8 ProcessId; // al
  _KPROCESS *v14; // rcx
  char v15; // bl
  char ProcessStartKey; // al
  ADDRESS_FAMILY v17; // cx
  __int64 *v18; // r12
  __int64 *v19; // r8
  int v20; // edx
  int v21; // r14d
  IN_ADDR *v22; // rax
  KSPIN_LOCK v23; // r9
  IN_ADDR *v24; // rbx
  char v25; // dl
  int v26; // ecx
  const IN_ADDR *v27; // r9
  __int64 QuadPart; // rdx
  unsigned __int8 v29; // al
  _KPROCESS *v30; // rcx
  char v31; // bl
  char v32; // al
  __int64 v33; // r10
  int v34; // ecx
  ADDRESS_FAMILY v35; // bx
  ADDRESS_FAMILY v36; // si
  bool v37; // r12
  IN_ADDR *v38; // rax
  unsigned int v39; // edi
  _KPROCESS *v40; // r14
  IN_ADDR *v41; // r15
  UCHAR v42; // si
  UCHAR v43; // al
  char v44; // dl
  unsigned __int8 v45; // bl
  IN_ADDR *v46; // rax
  __int16 v47; // cx
  __int16 v48; // ax
  unsigned int v49; // ebx
  __int64 v50; // rax
  void (__fastcall *v51)(__int64, __int64, int, __int64); // rax
  __int64 v52; // rcx
  int v53; // r12d
  int v54; // eax
  __int64 v55; // rdx
  __int64 BindingHandleByTcb; // rax
  __int64 v57; // rdx
  char *v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rdx
  KSPIN_LOCK v61; // rax
  int v62; // ecx
  KSPIN_LOCK v63; // r10
  ADDRESS_FAMILY v64; // bx
  char v65; // r15
  __int64 v66; // rdx
  __int64 v67; // r8
  KSPIN_LOCK v68; // rcx
  __int64 v69; // rdx
  KSPIN_LOCK v70; // rax
  __int64 v71; // rax
  PKSPIN_LOCK v72; // rdi
  __int64 v73; // rbx
  _QWORD *v74; // rsi
  __int64 v75; // rcx
  void *v76; // rbx
  KSPIN_LOCK *v77; // rcx
  int v78; // eax
  PKSPIN_LOCK v79; // rcx
  KSPIN_LOCK v80; // rcx
  char v81; // dl
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  SCOPE_ID BugCheckParameter4a; // [rsp+20h] [rbp-99h]
  USHORT v85; // [rsp+28h] [rbp-91h]
  KSPIN_LOCK v86; // [rsp+28h] [rbp-91h]
  char v87; // [rsp+28h] [rbp-91h]
  __int64 v88; // [rsp+30h] [rbp-89h]
  __int64 v89; // [rsp+38h] [rbp-81h]
  char v90; // [rsp+40h] [rbp-79h]
  unsigned int v92; // [rsp+68h] [rbp-51h]
  LARGE_INTEGER CurrentTime; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v94; // [rsp+78h] [rbp-41h]
  int v95; // [rsp+7Ch] [rbp-3Dh]
  unsigned __int64 v96; // [rsp+80h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int128 v98; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int128 v99; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v100; // [rsp+C0h] [rbp+7h]

  v94 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  LOBYTE(v5) = 0;
  v92 = LockArray_high;
  v7 = a2;
  v95 = a3;
  LODWORD(v96) = 0;
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v9 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v9 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v9 )
  {
    v96 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  }
  v10 = *((_DWORD *)SpinLock + 30);
  if ( (v10 & 0x300000) == 0 )
  {
    KeAcquireSpinLockAtDpcLevel(&TcpipHealthTelemetrySpinLock);
    if ( (*((_DWORD *)SpinLock + 31) & 1) != 0 )
    {
      ++unk_1402367F8;
    }
    else
    {
      ++unk_1402367F0;
    }
    KeReleaseSpinLockFromDpcLevel(&TcpipHealthTelemetrySpinLock);
    v12 = 23;
    if ( !SpinLock[4] )
    {
      if ( !dword_14022C424
        || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0
        || (v98 = 0LL, (unk_140236821 & 0x20) == 0) )
      {
LABEL_64:
        *((_DWORD *)SpinLock + 31) |= 2u;
        v53 = *((_DWORD *)SpinLock + 28);
        if ( dword_14022C424
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
          && (unk_140236821 & 0x40) != 0 )
        {
          v87 = *((_DWORD *)SpinLock + 35);
          v98 = (unsigned __int64)SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v11,
            (const GUID *)&v98,
            v53,
            0,
            v87,
            (char)SpinLock);
        }
        *((_DWORD *)SpinLock + 28) = 0;
        KeQuerySystemTimePrecise((PLARGE_INTEGER)SpinLock + 111);
        if ( (unk_140236828 & 0x20) != 0
          || !TcpipIsServerSKU
          && (unsigned int)dword_14022C448 > 0x10
          && tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
        {
          TcpTraceConnectionSummary((__int64)SpinLock);
        }
        if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
        {
          v54 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
        }
        else
        {
          v54 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
        }
        if ( !v54 )
        {
          TcpHistogramIncrement((__int64)SpinLock, v96, LockArray_high);
        }
        v55 = 192LL * LockArray_high;
        *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v55 + 144) += SpinLock[48];
        *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v55 + 152) += *((unsigned int *)SpinLock + 280);
        if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
        {
          if ( !SpinLock[56] && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
          {
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          }
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          LOBYTE(v57) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v57, BindingHandleByTcb);
          *((_WORD *)SpinLock + 402) &= ~0x20u;
        }
        v58 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(SpinLock[8], &LockHandle);
        if ( (SpinLock[15] & 2) != 0 )
        {
          TcpCleanupTimerTcb((__int64)v58, (__int64)SpinLock);
          TcpInvokeCcb(
            *(_WORD *)(SpinLock[3] + 24),
            v53 + 1,
            1,
            *(_QWORD *)SpinLock[4],
            *(_QWORD *)(SpinLock[4] + 16),
            *((_WORD *)SpinLock + 58),
            *((_WORD *)SpinLock + 59),
            *(_DWORD *)(SpinLock[4] + 8));
          TcpRemoveTcb((__int64)SpinLock, v58, 0);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
          LODWORD(v59) = HIDWORD(KeGetPcr()[1].LockArray);
          v60 = 3 * v59;
          v61 = SpinLock[3];
          --*(_DWORD *)((v60 << 6) + *(_QWORD *)(v61 + 128) + 76);
        }
        else
        {
          TcpCleanupTimerTcb((__int64)v58, (__int64)SpinLock);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( v53 >= 3 && v53 != 10 )
        {
          v61 = v7 + 0x80000000;
          if ( (v61 & 0x80000000) == 0LL && v7 != -1073741299 )
          {
            if ( unk_140236821 < 0 )
            {
              v62 = SpinLock[15] & 8;
              v63 = SpinLock[3];
              if ( v62 )
              {
                v64 = 23;
              }
              else
              {
                v64 = *(_WORD *)(v63 + 24);
                v12 = v64;
              }
              v65 = v62 != 0;
              InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v63 + 24),
                v62 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
              SOCKADDR_SIZE(v64);
              SOCKADDR_SIZE(v12);
              InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v65,
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v66, v67, SpinLock);
              v7 = a2;
            }
            TcpTcbHeaderSend(SpinLock, (*((_DWORD *)SpinLock + 31) & 1) != 0 ? 4 : 20, 2u);
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
        }
        if ( (*((_BYTE *)SpinLock + 804) & 2) != 0 )
        {
          v61 = SpinLock[115];
          if ( v61 )
          {
            v61 = *(_QWORD *)(v61 + 8);
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v61 + 24) + 108LL));
          }
        }
        if ( v53 )
        {
          if ( v53 < 4 )
          {
            LODWORD(v61) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v61 + *(_QWORD *)(SpinLock[3] + 128) + 8);
            v5 = *((_DWORD *)SpinLock + 31) & 1;
            if ( (SpinLock[15] & 1) != 0 )
            {
              if ( SpinLock[85] )
              {
                TcpCreateAndConnectTcbComplete(SpinLock, v7);
              }
            }
            else if ( v53 == 3 )
            {
              if ( _bittest16((const signed __int16 *)SpinLock + 402, 8u) )
              {
                if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]) == 1 )
                {
                  v68 = SpinLock[103];
                  *(_QWORD *)&v98 = SpinLock[83];
                  *((_QWORD *)&v98 + 1) = *((unsigned int *)SpinLock + 168);
                  (*(void (__fastcall **)(_QWORD, unsigned __int128 *))(*(_QWORD *)(v68 + 216) + 24LL))(
                    *(_QWORD *)(v68 + 224),
                    &v98);
                  ExReleaseRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]);
                }
                *((_WORD *)SpinLock + 402) &= ~0x100u;
              }
              SpinLock[83] = 0LL;
            }
            goto LABEL_115;
          }
          if ( v53 == 4 || v53 == 7 )
          {
            LODWORD(v61) = HIDWORD(KeGetPcr()[1].LockArray);
            v69 = 3 * v61;
            v70 = SpinLock[3];
            --*(_DWORD *)((v69 << 6) + *(_QWORD *)(v70 + 128) + 16);
            LODWORD(v70) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v70 + *(_QWORD *)(SpinLock[3] + 128) + 12);
          }
        }
        LOBYTE(v5) = 0;
LABEL_115:
        if ( (v95 & 1) != 0 && (*((_DWORD *)SpinLock + 31) & 1) == 0 )
        {
          TcpNotifyAbortDelivery(SpinLock);
        }
        TcpFlushTcbSend(SpinLock, v7, v92);
        v71 = TcpTotalAvailableTcbInput((__int64)SpinLock);
        if ( v71 )
        {
          v72 = SpinLock + 69;
          if ( SpinLock != (PKSPIN_LOCK)-552LL )
          {
            do
            {
              LODWORD(v71) = HIDWORD(KeGetPcr()[1].LockArray);
              v73 = v72[6];
              v74 = (_QWORD *)v72[5];
              v72[6] = 0LL;
              v72[7] = 0LL;
              v72[5] = 0LL;
              *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192 * v71 + 80) -= v72[3];
              v72[3] = 0LL;
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              NetioDereferenceNetBufferListChain(v73, 0LL);
              while ( v74 )
              {
                v75 = v74[1];
                v76 = v74;
                v74 = (_QWORD *)*v74;
                NetioDereferenceNetBufferListChain(v75, 0LL);
                PplFreeToLookasideList(TcpInputPool, v76);
              }
              KeAcquireSpinLockAtDpcLevel(SpinLock);
              v71 = SpinLock[82];
              if ( v72 == (PKSPIN_LOCK)v71 )
              {
                break;
              }
              v72 = (PKSPIN_LOCK)SpinLock[82];
            }
            while ( v71 );
            v7 = a2;
          }
          KeReleaseSpinLock(SpinLock, 2u);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
        }
        if ( TcpHasRequestReceive((__int64)SpinLock) )
        {
          TcpFlushRequestReceive(v77, v7);
        }
        TcpSendTrackerUnInit((_RTL_RB_TREE *)(SpinLock + 121));
        if ( (*((_DWORD *)SpinLock + 31) & 0x10) != 0 )
        {
          TcpTcbReassemblyEmptyList((__int64)SpinLock);
          if ( dword_14022C424 )
          {
            if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 4) != 0 )
            {
              LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 34);
              v98 = (unsigned __int64)SpinLock;
              McTemplateK0pqqzq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_FLUSH_REASSEMBLY,
                (const GUID *)&v98,
                SpinLock,
                BugCheckParameter4);
            }
          }
        }
        if ( SpinLock[5] )
        {
          TcpTcbSignalNotificationChannelEvent((unsigned __int64)SpinLock, 1u, 0, 0);
          TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
        }
        if ( (*((_BYTE *)SpinLock + 804) & 0x10) != 0 )
        {
          KeSetEvent((PRKEVENT)SpinLock[137], 0, 0);
        }
        if ( SpinLock[85] )
        {
          if ( v53 != 4 )
          {
            if ( (unsigned int)v53 > 9 || (v78 = 936, !_bittest(&v78, v53)) )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
          }
          TcpDisconnectTcbComplete((unsigned __int64)SpinLock, v7);
        }
        TcpAbortTcbComplete((unsigned __int64)SpinLock);
        return v5;
      }
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v14 = (_KPROCESS *)SpinLock[106];
      v15 = ProcessId;
      v98 = (unsigned __int64)SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v14);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SHUTDOWN_TCB_V1,
        (const GUID *)&v98,
        0,
        0LL,
        0,
        0LL,
        v7,
        v15,
        0,
        (char)SpinLock,
        ProcessStartKey);
LABEL_63:
      LockArray_high = v92;
      goto LABEL_64;
    }
    if ( (unk_140236821 & 0x20) != 0 )
    {
      if ( (SpinLock[15] & 8) != 0 )
      {
        v17 = 23;
      }
      else
      {
        v17 = *(_WORD *)(SpinLock[3] + 24);
      }
      v18 = (__int64 *)(SpinLock + 3);
      *(_QWORD *)&v99 = SpinLock + 3;
      v21 = SOCKADDR_SIZE(v17);
      v22 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v20 != 0, *v19, *((_WORD *)SpinLock + 58));
      v23 = SpinLock[4];
      v24 = v22;
      v25 = (SpinLock[15] & 8) != 0;
      v26 = *(_DWORD *)(v23 + 8);
      v27 = *(const IN_ADDR **)(v23 + 16);
      v85 = *((_WORD *)SpinLock + 59);
      BugCheckParameter4a.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v26;
      LOWORD(v26) = *(_WORD *)(SpinLock[3] + 24);
      *(_QWORD *)&v98 = v22;
      QuadPart = (__int64)InetFormatSockAddrAtDispatchLevel(v26, v25, 1, v27, BugCheckParameter4a, v85);
      CurrentTime.QuadPart = QuadPart;
      if ( dword_14022C424 )
      {
        if ( TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
        {
LABEL_27:
          if ( a4 && v7 < 0 )
          {
            if ( (_BYTE)v21 )
            {
              TcpRecentFailureTrace(
                v21,
                v24,
                v21,
                (const void *)QuadPart,
                (_KPROCESS *)SpinLock[106],
                v7,
                *((_DWORD *)SpinLock + 28),
                a4);
            }
            else
            {
              v33 = *v18;
              v34 = SpinLock[15] & 8;
              if ( v34 )
              {
                v35 = 23;
                v36 = 23;
              }
              else
              {
                v35 = *(_WORD *)(*v18 + 24);
                v36 = v35;
              }
              v37 = v34 != 0;
              v38 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(v33 + 24),
                      v34 != 0,
                      1,
                      *(const IN_ADDR **)(SpinLock[4] + 16),
                      *(SCOPE_ID *)(SpinLock[4] + 8),
                      *((_WORD *)SpinLock + 59));
              v39 = *((_DWORD *)SpinLock + 28);
              v40 = (_KPROCESS *)SpinLock[106];
              v41 = v38;
              v42 = SOCKADDR_SIZE(v36);
              v43 = SOCKADDR_SIZE(v35);
              v44 = v37;
              v18 = (__int64 *)v99;
              v45 = v43;
              v46 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)v99,
                      v44,
                      *(_QWORD *)SpinLock[4],
                      *((_WORD *)SpinLock + 58));
              TcpRecentFailureTrace(v45, v46, v42, v41, v40, a2, v39, v94);
              v7 = a2;
            }
          }
          if ( (SpinLock[15] & 1) == 0 || (*((_BYTE *)SpinLock + 797) & 0x20) == 0 )
          {
            goto LABEL_62;
          }
          v47 = *((_WORD *)SpinLock + 64);
          v48 = v47 & 0x1F;
          if ( (v47 & 0x1F) == 0 || v48 == 19 )
          {
            goto LABEL_62;
          }
          CurrentTime.QuadPart = 0LL;
          v99 = 0LL;
          v100 = 0LL;
          if ( v48 == 21 )
          {
            DWORD2(v100) = 1;
          }
          else if ( v48 == 22 )
          {
            QuadPart = 7LL;
            DWORD2(v100) = 7;
          }
          else
          {
            QuadPart = 16LL;
            if ( v48 == 16 )
            {
              DWORD2(v100) = 2;
            }
            else if ( v48 == 18 )
            {
              DWORD2(v100) = 3;
            }
            else if ( v7 == -1073741643 )
            {
              DWORD2(v100) = 4;
            }
            else if ( SpinLock[64] )
            {
              if ( v7 != -1073741247 || !SpinLock[57] )
              {
                v49 = v48 != 7 ? 0xC000022D : 0;
LABEL_55:
                if ( dword_14022C424 && unk_14023682B < 0 )
                {
                  LODWORD(v89) = v49;
                  LODWORD(v88) = v7;
                  v86 = SpinLock[64];
                  LODWORD(BugCheckParameter4) = v47 & 0x1F;
                  v98 = (unsigned __int64)SpinLock;
                  McTemplateK0pqxqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    QuadPart,
                    (const GUID *)&v98,
                    SpinLock,
                    BugCheckParameter4,
                    v86,
                    v88,
                    v89);
                }
                *((_QWORD *)&v99 + 1) = SpinLock[64];
                *(_QWORD *)&v100 = __PAIR64__(SpinLock[16] & 0x1F, v7);
                KeQuerySystemTimePrecise(&CurrentTime);
                v50 = *v18;
                *(_QWORD *)&v99 = (__int64)(CurrentTime.QuadPart - SpinLock[109]) / 10000;
                v51 = *(void (__fastcall **)(__int64, __int64, int, __int64))(*(_QWORD *)(v50 + 48) + 304LL);
                if ( v51 )
                {
                  v52 = SpinLock[4];
                  if ( v51 == IpNlpFeatureFallbackUpdate )
                  {
                    IpNlpFeatureFallbackUpdate(v52, 0LL, v49, (__int64)&v99);
                  }
                  else
                  {
                    v51(v52, 0LL, v49, (__int64)&v99);
                  }
                }
LABEL_62:
                InetSetPathInfoRttAf(*v18, SpinLock[4], *((_DWORD *)SpinLock + 178) >> 3);
                v12 = 23;
                goto LABEL_63;
              }
              DWORD2(v100) = 6;
            }
            else
            {
              DWORD2(v100) = 5;
            }
          }
          v49 = -1073741823;
          goto LABEL_55;
        }
        v99 = 0LL;
        if ( (unk_140236821 & 0x20) != 0 )
        {
          v29 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v30 = (_KPROCESS *)SpinLock[106];
          v31 = v29;
          v99 = (unsigned __int64)SpinLock;
          v32 = PsGetProcessStartKey(v30);
          v90 = v31;
          v24 = (IN_ADDR *)v98;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB_V1,
            (const GUID *)&v99,
            v21,
            v98,
            v21,
            CurrentTime.QuadPart,
            v7,
            v90,
            0,
            (char)SpinLock,
            v32);
          QuadPart = CurrentTime.QuadPart;
        }
      }
    }
    else
    {
      LOBYTE(v21) = 0;
      v18 = (__int64 *)(SpinLock + 3);
      QuadPart = 0LL;
      v24 = 0LL;
    }
    *(_QWORD *)&v99 = v18;
    goto LABEL_27;
  }
  v79 = SpinLock + 69;
  if ( (v10 & 0x100000) == 0 )
  {
    v79 = (PKSPIN_LOCK)SpinLock[82];
  }
  v80 = *v79;
  if ( (*(_BYTE *)v80 & 1) == 0 )
  {
    v81 = *(_BYTE *)v80 | 1;
    *(_DWORD *)(v80 + 4) = v7;
    *(_BYTE *)v80 = v81;
    *(_DWORD *)(v80 + 16) = a4;
  }
  return v5;
}
