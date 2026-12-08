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
  void (__fastcall *v51)(__int64, int, int, __int64); // rax
  __int64 v52; // rcx
  int v53; // r12d
  __int64 v54; // r8
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v59; // rdx
  char *v60; // rbx
  __int64 v61; // rax
  __int64 v62; // rdx
  KSPIN_LOCK v63; // rax
  int v64; // ecx
  KSPIN_LOCK v65; // r10
  ADDRESS_FAMILY v66; // bx
  char v67; // r15
  __int64 v68; // rdx
  __int64 v69; // r8
  KSPIN_LOCK v70; // rcx
  __int64 v71; // rdx
  KSPIN_LOCK v72; // rax
  __int64 v73; // rax
  PKSPIN_LOCK v74; // rdi
  __int64 v75; // rbx
  _QWORD *v76; // rsi
  __int64 v77; // rcx
  void *v78; // rbx
  KSPIN_LOCK *v79; // rcx
  int v80; // eax
  PKSPIN_LOCK v81; // rcx
  KSPIN_LOCK v82; // rcx
  char v83; // dl
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  SCOPE_ID BugCheckParameter4a; // [rsp+20h] [rbp-99h]
  USHORT v87; // [rsp+28h] [rbp-91h]
  KSPIN_LOCK v88; // [rsp+28h] [rbp-91h]
  char v89; // [rsp+28h] [rbp-91h]
  __int64 v90; // [rsp+30h] [rbp-89h]
  __int64 v91; // [rsp+38h] [rbp-81h]
  char v92; // [rsp+40h] [rbp-79h]
  unsigned int v94; // [rsp+68h] [rbp-51h]
  LARGE_INTEGER CurrentTime; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v96; // [rsp+78h] [rbp-41h]
  int v97; // [rsp+7Ch] [rbp-3Dh]
  unsigned __int64 v98; // [rsp+80h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int128 v100; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int128 v101; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v102; // [rsp+C0h] [rbp+7h]

  v96 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  LOBYTE(v5) = 0;
  v94 = LockArray_high;
  v7 = a2;
  v97 = a3;
  LODWORD(v98) = 0;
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
    v98 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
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
        || (v100 = 0LL, (unk_140236821 & 0x20) == 0) )
      {
LABEL_64:
        *((_DWORD *)SpinLock + 31) |= 2u;
        v53 = *((_DWORD *)SpinLock + 28);
        if ( dword_14022C424
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
          && (unk_140236821 & 0x40) != 0 )
        {
          v89 = *((_DWORD *)SpinLock + 35);
          v100 = (unsigned __int64)SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v11,
            (const GUID *)&v100,
            v53,
            0,
            v89,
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
          v55 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
        }
        else
        {
          v55 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
        }
        if ( !v55 )
        {
          TcpHistogramIncrement((__int64)SpinLock, v98, LockArray_high);
        }
        v56 = 192LL * LockArray_high;
        *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v56 + 144) += SpinLock[48];
        v57 = *(_QWORD *)(SpinLock[3] + 128);
        *(_QWORD *)(v57 + v56 + 152) += *((unsigned int *)SpinLock + 280);
        if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
        {
          if ( !SpinLock[56] && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v57, v56, v54) )
          {
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          }
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          LOBYTE(v59) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v59, BindingHandleByTcb);
          *((_WORD *)SpinLock + 402) &= ~0x20u;
        }
        v60 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(SpinLock[8], &LockHandle);
        if ( (SpinLock[15] & 2) != 0 )
        {
          TcpCleanupTimerTcb((__int64)v60, (__int64)SpinLock);
          TcpInvokeCcb(
            *(_WORD *)(SpinLock[3] + 24),
            v53 + 1,
            1,
            *(_QWORD *)SpinLock[4],
            *(_QWORD *)(SpinLock[4] + 16),
            *((_WORD *)SpinLock + 58),
            *((_WORD *)SpinLock + 59),
            *(_DWORD *)(SpinLock[4] + 8));
          TcpRemoveTcb((__int64)SpinLock, v60, 0);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
          LODWORD(v61) = HIDWORD(KeGetPcr()[1].LockArray);
          v62 = 3 * v61;
          v63 = SpinLock[3];
          --*(_DWORD *)((v62 << 6) + *(_QWORD *)(v63 + 128) + 76);
        }
        else
        {
          TcpCleanupTimerTcb((__int64)v60, (__int64)SpinLock);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( v53 >= 3 && v53 != 10 )
        {
          v63 = v7 + 0x80000000;
          if ( (v63 & 0x80000000) == 0LL && v7 != -1073741299 )
          {
            if ( unk_140236821 < 0 )
            {
              v64 = SpinLock[15] & 8;
              v65 = SpinLock[3];
              if ( v64 )
              {
                v66 = 23;
              }
              else
              {
                v66 = *(_WORD *)(v65 + 24);
                v12 = v66;
              }
              v67 = v64 != 0;
              InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v65 + 24),
                v64 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
              SOCKADDR_SIZE(v66);
              SOCKADDR_SIZE(v12);
              InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v67,
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
              McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v68, v69, SpinLock);
              v7 = a2;
            }
            TcpTcbHeaderSend(SpinLock, (*((_DWORD *)SpinLock + 31) & 1) != 0 ? 4 : 20, 2u);
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
        }
        if ( (*((_BYTE *)SpinLock + 804) & 2) != 0 )
        {
          v63 = SpinLock[115];
          if ( v63 )
          {
            v63 = *(_QWORD *)(v63 + 8);
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v63 + 24) + 108LL));
          }
        }
        if ( v53 )
        {
          if ( v53 < 4 )
          {
            LODWORD(v63) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v63 + *(_QWORD *)(SpinLock[3] + 128) + 8);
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
                  v70 = SpinLock[103];
                  *(_QWORD *)&v100 = SpinLock[83];
                  *((_QWORD *)&v100 + 1) = *((unsigned int *)SpinLock + 168);
                  (*(void (__fastcall **)(_QWORD, unsigned __int128 *))(*(_QWORD *)(v70 + 216) + 24LL))(
                    *(_QWORD *)(v70 + 224),
                    &v100);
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
            LODWORD(v63) = HIDWORD(KeGetPcr()[1].LockArray);
            v71 = 3 * v63;
            v72 = SpinLock[3];
            --*(_DWORD *)((v71 << 6) + *(_QWORD *)(v72 + 128) + 16);
            LODWORD(v72) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v72 + *(_QWORD *)(SpinLock[3] + 128) + 12);
          }
        }
        LOBYTE(v5) = 0;
LABEL_115:
        if ( (v97 & 1) != 0 && (*((_DWORD *)SpinLock + 31) & 1) == 0 )
        {
          TcpNotifyAbortDelivery(SpinLock);
        }
        TcpFlushTcbSend(SpinLock, v7, v94);
        v73 = TcpTotalAvailableTcbInput((__int64)SpinLock);
        if ( v73 )
        {
          v74 = SpinLock + 69;
          if ( SpinLock != (PKSPIN_LOCK)-552LL )
          {
            do
            {
              LODWORD(v73) = HIDWORD(KeGetPcr()[1].LockArray);
              v75 = v74[6];
              v76 = (_QWORD *)v74[5];
              v74[6] = 0LL;
              v74[7] = 0LL;
              v74[5] = 0LL;
              *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192 * v73 + 80) -= v74[3];
              v74[3] = 0LL;
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              NetioDereferenceNetBufferListChain(v75, 0LL);
              while ( v76 )
              {
                v77 = v76[1];
                v78 = v76;
                v76 = (_QWORD *)*v76;
                NetioDereferenceNetBufferListChain(v77, 0LL);
                PplFreeToLookasideList(TcpInputPool, v78);
              }
              KeAcquireSpinLockAtDpcLevel(SpinLock);
              v73 = SpinLock[82];
              if ( v74 == (PKSPIN_LOCK)v73 )
              {
                break;
              }
              v74 = (PKSPIN_LOCK)SpinLock[82];
            }
            while ( v73 );
            v7 = a2;
          }
          KeReleaseSpinLock(SpinLock, 2u);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
        }
        if ( TcpHasRequestReceive((__int64)SpinLock) )
        {
          TcpFlushRequestReceive(v79, v7);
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
              v100 = (unsigned __int64)SpinLock;
              McTemplateK0pqqzq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_FLUSH_REASSEMBLY,
                (const GUID *)&v100,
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
            if ( (unsigned int)v53 > 9 || (v80 = 936, !_bittest(&v80, v53)) )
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
      v100 = (unsigned __int64)SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v14);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SHUTDOWN_TCB_V1,
        (const GUID *)&v100,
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
      LockArray_high = v94;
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
      *(_QWORD *)&v101 = SpinLock + 3;
      v21 = SOCKADDR_SIZE(v17);
      v22 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v20 != 0, *v19, *((_WORD *)SpinLock + 58));
      v23 = SpinLock[4];
      v24 = v22;
      v25 = (SpinLock[15] & 8) != 0;
      v26 = *(_DWORD *)(v23 + 8);
      v27 = *(const IN_ADDR **)(v23 + 16);
      v87 = *((_WORD *)SpinLock + 59);
      BugCheckParameter4a.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v26;
      LOWORD(v26) = *(_WORD *)(SpinLock[3] + 24);
      *(_QWORD *)&v100 = v22;
      QuadPart = (__int64)InetFormatSockAddrAtDispatchLevel(v26, v25, 1, v27, BugCheckParameter4a, v87);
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
              v18 = (__int64 *)v101;
              v45 = v43;
              v46 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)v101,
                      v44,
                      *(_QWORD *)SpinLock[4],
                      *((_WORD *)SpinLock + 58));
              TcpRecentFailureTrace(v45, v46, v42, v41, v40, a2, v39, v96);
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
          v101 = 0LL;
          v102 = 0LL;
          if ( v48 == 21 )
          {
            DWORD2(v102) = 1;
          }
          else if ( v48 == 22 )
          {
            QuadPart = 7LL;
            DWORD2(v102) = 7;
          }
          else
          {
            QuadPart = 16LL;
            if ( v48 == 16 )
            {
              DWORD2(v102) = 2;
            }
            else if ( v48 == 18 )
            {
              DWORD2(v102) = 3;
            }
            else if ( v7 == -1073741643 )
            {
              DWORD2(v102) = 4;
            }
            else if ( SpinLock[64] )
            {
              if ( v7 != -1073741247 || !SpinLock[57] )
              {
                v49 = v48 != 7 ? 0xC000022D : 0;
LABEL_55:
                if ( dword_14022C424 && unk_14023682B < 0 )
                {
                  LODWORD(v91) = v49;
                  LODWORD(v90) = v7;
                  v88 = SpinLock[64];
                  LODWORD(BugCheckParameter4) = v47 & 0x1F;
                  v100 = (unsigned __int64)SpinLock;
                  McTemplateK0pqxqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    QuadPart,
                    (const GUID *)&v100,
                    SpinLock,
                    BugCheckParameter4,
                    v88,
                    v90,
                    v91);
                }
                *((_QWORD *)&v101 + 1) = SpinLock[64];
                *(_QWORD *)&v102 = __PAIR64__(SpinLock[16] & 0x1F, v7);
                KeQuerySystemTimePrecise(&CurrentTime);
                v50 = *v18;
                *(_QWORD *)&v101 = (__int64)(CurrentTime.QuadPart - SpinLock[109]) / 10000;
                v51 = *(void (__fastcall **)(__int64, int, int, __int64))(*(_QWORD *)(v50 + 48) + 304LL);
                if ( v51 )
                {
                  v52 = SpinLock[4];
                  if ( v51 == IpNlpFeatureFallbackUpdate )
                  {
                    IpNlpFeatureFallbackUpdate(v52, 0, v49, (__int64)&v101);
                  }
                  else
                  {
                    v51(v52, 0, v49, (__int64)&v101);
                  }
                }
LABEL_62:
                InetSetPathInfoRttAf(*v18, SpinLock[4], *((_DWORD *)SpinLock + 178) >> 3);
                v12 = 23;
                goto LABEL_63;
              }
              DWORD2(v102) = 6;
            }
            else
            {
              DWORD2(v102) = 5;
            }
          }
          v49 = -1073741823;
          goto LABEL_55;
        }
        v101 = 0LL;
        if ( (unk_140236821 & 0x20) != 0 )
        {
          v29 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v30 = (_KPROCESS *)SpinLock[106];
          v31 = v29;
          v101 = (unsigned __int64)SpinLock;
          v32 = PsGetProcessStartKey(v30);
          v92 = v31;
          v24 = (IN_ADDR *)v100;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB_V1,
            (const GUID *)&v101,
            v21,
            v100,
            v21,
            CurrentTime.QuadPart,
            v7,
            v92,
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
    *(_QWORD *)&v101 = v18;
    goto LABEL_27;
  }
  v81 = SpinLock + 69;
  if ( (v10 & 0x100000) == 0 )
  {
    v81 = (PKSPIN_LOCK)SpinLock[82];
  }
  v82 = *v81;
  if ( (*(_BYTE *)v82 & 1) == 0 )
  {
    v83 = *(_BYTE *)v82 | 1;
    *(_DWORD *)(v82 + 4) = v7;
    *(_BYTE *)v82 = v83;
    *(_DWORD *)(v82 + 16) = a4;
  }
  return v5;
}
