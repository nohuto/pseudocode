/*
 * XREFs of TcpTcbSend @ 0x140053200
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpHeaderSizeForSynSend @ 0x14002B140 (TcpHeaderSizeForSynSend.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpComputeRtoTcbSend @ 0x1400335E0 (TcpComputeRtoTcbSend.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     TcpTcbChangeFastopenState @ 0x140043D90 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     TcpComputeTcbRcvWnd @ 0x140048010 (TcpComputeTcbRcvWnd.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     TcpBeginProbeTcbSend @ 0x1400D1074 (TcpBeginProbeTcbSend.c)
 *     McTemplateK0pxxx_EtwWriteTransfer @ 0x1400E16E4 (McTemplateK0pxxx_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400F6C14 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x140112634 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1401160D0 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpTcbSend(PKSPIN_LOCK SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  int v4; // eax
  char v5; // r15
  __int64 v6; // r9
  __int64 v9; // rcx
  char v10; // r14
  int v11; // eax
  _DWORD *v12; // rdx
  __int64 v13; // r8
  int v14; // edi
  int v15; // r12d
  int v16; // eax
  __int16 v17; // dx
  int v18; // ecx
  int v19; // eax
  __int16 v20; // dx
  KSPIN_LOCK v21; // rsi
  int v22; // ecx
  unsigned int v23; // r15d
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  char v28; // r13
  unsigned __int128 v29; // rax
  unsigned int v30; // edi
  int v31; // r12d
  __int64 v32; // r14
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r8
  unsigned int v35; // r14d
  int v36; // ecx
  char v37; // al
  KSPIN_LOCK v38; // rsi
  unsigned int v39; // esi
  int v40; // eax
  unsigned int v41; // r15d
  _QWORD *v42; // r13
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // edi
  __int64 v47; // rcx
  unsigned __int64 v48; // r12
  int v49; // eax
  int v50; // ecx
  int v51; // eax
  unsigned int v52; // ecx
  unsigned int v53; // r15d
  __int64 v54; // rdx
  KSPIN_LOCK v55; // rax
  int v56; // esi
  __int64 v57; // rdi
  __int64 v58; // r14
  KSPIN_LOCK v59; // rdi
  __int64 (__fastcall *v60)(unsigned int *); // rax
  signed __int64 v61; // rdx
  void (__fastcall *v62)(volatile signed __int64 *); // rax
  int v63; // edx
  bool v64; // zf
  __int64 v65; // r8
  unsigned int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  __int16 v69; // r15
  char *PartitionFromKey; // r14
  PKSPIN_LOCK v71; // rsi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v73; // r8
  int v74; // edi
  KSPIN_LOCK v75; // rcx
  __int64 v76; // r8
  int v77; // eax
  unsigned int v78; // edx
  int v79; // eax
  int v80; // eax
  __int16 v81; // r15
  PKSPIN_LOCK v82; // rsi
  unsigned __int8 (__fastcall *v83)(KSPIN_LOCK, _QWORD, int *); // rax
  int v84; // edx
  KSPIN_LOCK v85; // rdi
  int v86; // [rsp+20h] [rbp-100h]
  __int64 v87; // [rsp+20h] [rbp-100h]
  KSPIN_LOCK v88; // [rsp+20h] [rbp-100h]
  int v89; // [rsp+20h] [rbp-100h]
  __int64 v90; // [rsp+28h] [rbp-F8h]
  KSPIN_LOCK v91; // [rsp+28h] [rbp-F8h]
  char v92; // [rsp+28h] [rbp-F8h]
  __int64 v93; // [rsp+30h] [rbp-F0h]
  int v94; // [rsp+30h] [rbp-F0h]
  KSPIN_LOCK v95; // [rsp+30h] [rbp-F0h]
  int v96; // [rsp+58h] [rbp-C8h]
  int v97; // [rsp+60h] [rbp-C0h]
  int v98; // [rsp+70h] [rbp-B0h]
  char v99; // [rsp+A0h] [rbp-80h]
  char v101; // [rsp+A8h] [rbp-78h]
  char v102; // [rsp+A9h] [rbp-77h] BYREF
  KIRQL v103; // [rsp+AAh] [rbp-76h]
  unsigned __int8 v104; // [rsp+ABh] [rbp-75h] BYREF
  __int16 v105; // [rsp+ACh] [rbp-74h] BYREF
  unsigned __int8 v106; // [rsp+B0h] [rbp-70h]
  int v107; // [rsp+B4h] [rbp-6Ch]
  unsigned int v108; // [rsp+B8h] [rbp-68h]
  int v109; // [rsp+BCh] [rbp-64h] BYREF
  PVOID P; // [rsp+C0h] [rbp-60h]
  int v111; // [rsp+C8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-50h] BYREF
  __int128 v113; // [rsp+E8h] [rbp-38h] BYREF
  char v114; // [rsp+F8h] [rbp-28h]
  GUID v115; // [rsp+100h] [rbp-20h] BYREF

  v108 = a4;
  v114 = 0;
  v4 = *((_DWORD *)SpinLock + 30);
  v5 = 0;
  v103 = a2;
  v6 = a3;
  v104 = 0;
  v105 = 0;
  v102 = 0;
  v113 = 0LL;
  if ( (v4 & 0x80000) != 0 || (*((_WORD *)SpinLock + 402) & 0x400) != 0 )
  {
    *((_DWORD *)SpinLock + 30) = v4 | 0x2000;
    TcpTcbDelay((__int64)SpinLock, a3);
    KeReleaseSpinLock(SpinLock, a2);
    return;
  }
  P = 0LL;
  while ( 1 )
  {
    v9 = *((int *)SpinLock + 28);
    *((_DWORD *)SpinLock + 30) &= ~0x2000u;
    v10 = TcpThFlags[v9];
    v101 = v10;
    if ( (_DWORD)v9 == 3 )
    {
      v11 = *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 34);
      if ( v11 <= 0 )
        goto LABEL_6;
      v10 &= ~2u;
LABEL_215:
      v101 = v10;
      goto LABEL_6;
    }
    v11 = *((unsigned __int8 *)SpinLock + 128);
    if ( (v11 & 0x1F) == 0xC )
    {
      v10 = 18;
      goto LABEL_215;
    }
LABEL_6:
    v12 = (_DWORD *)SpinLock[4];
    v13 = *((unsigned int *)SpinLock + 35);
    v14 = v10 & 1;
    v99 = v10 & 1;
    v111 = *((_DWORD *)SpinLock + 35);
    LOBYTE(v11) = (v10 & 2) != 0;
    v106 = v11;
    v15 = v11 + v14;
    v16 = *((_DWORD *)SpinLock + 46);
    v107 = v15;
    if ( v12[7] == v16
      && v12[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL)
      && (v17 = *((_WORD *)SpinLock + 64), (v17 & 0x1F) != 0 || (*((_BYTE *)SpinLock + 797) & 0x10) == 0) )
    {
      v18 = v13;
    }
    else
    {
      TcpUpdatePathInfoTcb(SpinLock, &v113, &v102);
      v17 = *((_WORD *)SpinLock + 64);
      v18 = *((_DWORD *)SpinLock + 35);
      v6 = a3;
      v5 = v102;
    }
    v19 = *((_DWORD *)SpinLock + 28);
    if ( v19 == 2 )
    {
      v37 = *((_BYTE *)SpinLock + 797);
      v38 = 0LL;
      v109 = 0;
      if ( (v37 & 0x10) == 0 )
      {
LABEL_35:
        v21 = (unsigned __int8)v15 + v38;
        goto LABEL_15;
      }
      if ( (v37 & 0x20) != 0 )
      {
        v83 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(SpinLock[3] + 48) + 296LL);
        if ( !v83 )
          goto LABEL_203;
        if ( !v83(SpinLock[4], 0LL, &v109) )
        {
          if ( v109 == 1 )
          {
            v84 = 23;
            goto LABEL_221;
          }
LABEL_203:
          v84 = 19;
          goto LABEL_221;
        }
      }
      P = &v113;
      if ( v5 )
      {
        v85 = SpinLock[56];
        v38 = *((_DWORD *)SpinLock + 44)
            - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                               (*((_BYTE *)SpinLock + 795) & 2) != 0,
                                               (*((_BYTE *)SpinLock + 793) & 0x10) != 0,
                                               *((_BYTE *)SpinLock + 793) & 1,
                                               0,
                                               &v113)
            + 20;
        TcpTcbChangeFastopenState(SpinLock, 5);
        if ( v85 <= v38 )
          v38 = v85;
        LOBYTE(v14) = v10 & 1;
        goto LABEL_222;
      }
      v84 = 4;
LABEL_221:
      TcpTcbChangeFastopenState(SpinLock, v84);
LABEL_222:
      v6 = a3;
      goto LABEL_35;
    }
    v20 = v17 & 0x1F;
    if ( v20 == 2 )
    {
      P = (PVOID)SpinLock[85];
      SpinLock[85] = 0LL;
    }
    else if ( v20 == 12 )
    {
      goto LABEL_178;
    }
    if ( v19 == 3 && v18 == *((_DWORD *)SpinLock + 34) )
    {
LABEL_178:
      v21 = (unsigned __int8)v15;
      goto LABEL_15;
    }
    v21 = SpinLock[56] + (unsigned __int8)v15;
LABEL_15:
    v22 = *((_DWORD *)SpinLock + 34);
    v23 = *((_DWORD *)SpinLock + 35) - v22;
    if ( (SpinLock[16] & 0x2000) == 0
      && (int)v23 > 0
      && SpinLock[56] > (unsigned int)(~v22 + *((_DWORD *)SpinLock + 36)) )
    {
      --v23;
    }
    v24 = *((unsigned int *)SpinLock + 40);
    if ( (SpinLock[15] & 0x40000) == 0 || (_DWORD)v24 )
    {
      v25 = 196LL;
      if ( (unsigned int)v24 < *((_DWORD *)SpinLock + 49) )
        v25 = 160LL;
      v26 = *(_DWORD *)((char *)SpinLock + v25);
      v105 = 0;
      if ( v23 > v26 || (v27 = v26 - v23) == 0 )
      {
        v42 = 0LL;
        if ( !(_DWORD)v24 && (*((_DWORD *)SpinLock + 31) & 0x20) == 0 )
          TcpBeginProbeTcbSend(SpinLock, v24, v13, v6);
        goto LABEL_71;
      }
    }
    else
    {
      v27 = 1;
      v105 = 0;
    }
    v28 = 0;
    DWORD2(v29) = v23;
    if ( v23 > v21 )
    {
      v30 = 0;
    }
    else
    {
      v30 = v21 - v23;
      DWORD2(v29) = -1;
      if ( v21 - v23 > 0xFFFFFFFF )
        v30 = -1;
      if ( v30 > v27 )
      {
        v30 = v27;
        v28 = 1;
      }
    }
    if ( (*((_BYTE *)SpinLock + 798) & 7) != 4 )
    {
      v39 = a3;
      goto LABEL_42;
    }
    LODWORD(v29) = TcpQueryMicrosecondCount(
                     v6,
                     *((_DWORD *)qword_140230818 + 16 * (unsigned __int64)(unsigned int)v6) == 0);
    v31 = v29;
    v32 = *((unsigned int *)SpinLock + 126);
    if ( (SpinLock[15] & 0x8000000) != 0 )
    {
      v33 = v32 * (unsigned int)(v29 - *((_DWORD *)SpinLock + 127));
      v29 = v33 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v34 = v33 / 0x3E8;
      v35 = v34;
      if ( !*((_WORD *)SpinLock + 406) )
      {
        v36 = 5000;
        if ( *((_DWORD *)SpinLock + 44) < 0x1388u )
          v36 = *((_DWORD *)SpinLock + 44);
        if ( (unsigned int)v34 < 4 * v36 )
        {
          if ( (unsigned int)v34 >= v30 )
            goto LABEL_38;
          v35 = 0;
        }
      }
    }
    else
    {
      v35 = 16 * v32;
      LOBYTE(v34) = v35;
    }
    if ( v30 > v35 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (byte_140236822 & 0x40) != 0 )
        {
          v92 = *((_DWORD *)SpinLock + 40);
          v89 = *((_DWORD *)SpinLock + 49);
          LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_PACING_SEND_V1,
            (unsigned int)&LockHandle,
            (_DWORD)SpinLock,
            v89,
            v92,
            v21,
            v23,
            v35,
            v34,
            v30);
        }
      }
      v30 = v35;
      v39 = a3;
      if ( !*((_DWORD *)SpinLock + 300) )
        TcpStartTimerTcbInternal((__int64)SpinLock, 5LL, 16LL, v108, a3, 5);
      goto LABEL_39;
    }
LABEL_38:
    v39 = a3;
LABEL_39:
    v10 = v101;
    if ( v30 )
    {
      *((_DWORD *)SpinLock + 30) |= 0x8000000u;
      *((_DWORD *)SpinLock + 127) = v31;
    }
    LOBYTE(v15) = v107;
LABEL_42:
    v15 = (unsigned __int8)v15;
    if ( v28 )
      v15 = v106;
    v107 = v15;
    if ( !v30 )
    {
      v42 = 0LL;
LABEL_112:
      LOBYTE(v14) = v99;
      goto LABEL_72;
    }
    if ( v30 >= *((_DWORD *)SpinLock + 44)
      || !SpinLock[59]
      || (DWORD2(v29) = v30, v30 >= SpinLock[60])
      || (v66 = *((_DWORD *)SpinLock + 41), v30 >= v66 >> 1)
      || (SpinLock[15] & 0x40000) != 0 )
    {
      if ( *((int *)SpinLock + 28) >= 4 || (SpinLock[16] & 0x1F) == 0xD )
      {
        v40 = *((_DWORD *)SpinLock + 31);
        *((_WORD *)SpinLock + 407) = 0;
        if ( (v40 & 0x10) != 0 && *(_BYTE *)(SpinLock[117] + 34) || (SpinLock[101] & 0xA0) != 0 )
        {
LABEL_55:
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
          {
            LockHandle.LockQueue = 0LL;
            if ( (byte_140236822 & 0x40) != 0 )
            {
              v94 = *((_DWORD *)SpinLock + 35);
              LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
              McTemplateK0pzqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                DWORD2(v29),
                (unsigned int)&LockHandle,
                (_DWORD)SpinLock,
                v86,
                v30,
                v94);
            }
          }
          goto LABEL_59;
        }
        *((_DWORD *)SpinLock + 296) = 0;
        if ( dword_14022C424 )
        {
          if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0 )
          {
            LockHandle.LockQueue = 0LL;
            if ( (byte_140236822 & 8) != 0 )
            {
              v86 = 7;
              LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_STOP_TIMER,
                (const GUID *)&LockHandle,
                (__int64)SpinLock);
            }
          }
          goto LABEL_55;
        }
      }
LABEL_59:
      v41 = v108;
      v39 = a3;
      v42 = TcpBeginTcbSend(
              (__int64)SpinLock,
              0LL,
              v30 - (unsigned __int8)v15,
              v10,
              &v105,
              (char *)&v104,
              a3,
              v108,
              (unsigned __int8 *)P,
              0LL);
      if ( (SpinLock[16] & 0x1F) == 2 )
      {
        ExFreePoolWithTag(P, 0x43466354u);
        TcpTcbChangeFastopenState(SpinLock, 3);
      }
      if ( *((_DWORD *)SpinLock + 295) )
      {
        LOBYTE(v14) = v99;
        goto LABEL_72;
      }
      v43 = TcpComputeRtoTcbSend((__int64)SpinLock);
      *((_DWORD *)SpinLock + 187) += v43;
      v46 = v43;
      v47 = *((unsigned int *)SpinLock + 30);
      v48 = SpinLock[8];
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v47 & 4) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v47, v44, v45);
      v49 = v41 + v46;
      if ( v41 + v46 != *((_DWORD *)SpinLock + 295) )
      {
        if ( !v49 )
          v49 = 1;
        *((_DWORD *)SpinLock + 295) = v49;
        v50 = *((_DWORD *)SpinLock + 294);
        if ( !v50 || v49 - v50 < 0 )
        {
          v69 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v48);
          v71 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v71 + 2) )
            ;
          if ( v69 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v81 = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(v48);
              v82 = *(PKSPIN_LOCK *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
              while ( *((_DWORD *)v82 + 2) )
                ;
            }
            while ( v81 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v108);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), SpinLock + 145) )
            TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *((_DWORD *)SpinLock + 294));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v39 = a3;
        }
      }
      if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_QWORD *)v115.Data4 = 0LL;
        *(_QWORD *)&v115.Data1 = SpinLock;
        LODWORD(v93) = v39;
        LODWORD(v90) = v46;
        LODWORD(v87) = 0;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          240LL * v39,
          &v115,
          SpinLock,
          v87,
          v90,
          v93,
          *((_QWORD *)TimerTable + 30 * v39 + 3),
          *((_QWORD *)TimerTable + 30 * v39 + 2));
      }
      LOBYTE(v15) = v107;
      LOBYTE(v14) = v99;
LABEL_71:
      v39 = a3;
      goto LABEL_72;
    }
    v42 = 0LL;
    if ( *((int *)SpinLock + 28) < 4 && (SpinLock[16] & 0x1F) != 0xD )
      goto LABEL_112;
    *((_WORD *)SpinLock + 407) = 1;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (byte_140236823 & 2) != 0 )
      {
        LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
        McTemplateK0pqpqqp_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
          (unsigned int)&LockHandle,
          (_DWORD)SpinLock,
          *(_DWORD *)(SpinLock[3] + 176),
          v30,
          *((_DWORD *)SpinLock + 112),
          *((_DWORD *)SpinLock + 49),
          v66);
      }
    }
    v67 = *((_DWORD *)SpinLock + 296);
    if ( !v67 )
      goto LABEL_150;
    v68 = v67 - v108;
    if ( v68 < 0 )
      v68 = 0;
    if ( v68 > *(_DWORD *)(SpinLock[3] + 176) )
LABEL_150:
      TcpStartTimerTcbInternal((__int64)SpinLock, 129LL, *(unsigned int *)(SpinLock[3] + 176), v108, v39, 7);
    LOBYTE(v14) = v99;
LABEL_72:
    if ( (SpinLock[16] & 0x1F) == 1 )
      TcpTcbChangeFastopenState(SpinLock, 13);
    v51 = *((_DWORD *)SpinLock + 30);
    if ( (v51 & 0x40000) != 0 )
    {
      *((_DWORD *)SpinLock + 30) = v51 & 0xFFFBFFFF;
      if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
        ++*((_BYTE *)SpinLock + 752);
    }
    if ( (_BYTE)v14 )
    {
      v75 = SpinLock[85];
      v76 = *(unsigned int *)(v75 + 32);
      if ( (_DWORD)v76 )
      {
        v77 = *((_DWORD *)SpinLock + 202);
        if ( (v77 & 0x80u) == 0 )
        {
          v78 = v108;
          *((_DWORD *)SpinLock + 202) = v77 | 0x80;
          *(_DWORD *)(v75 + 36) = v76 + v78;
          v79 = *((_DWORD *)SpinLock + 296);
          if ( !v79 )
            goto LABEL_163;
          v80 = v79 - v78;
          if ( v80 < 0 )
            v80 = 0;
          if ( v80 > (int)v76 )
LABEL_163:
            TcpStartTimerTcbInternal((__int64)SpinLock, 129LL, v76, v78, v39, 6);
        }
      }
    }
    v52 = *((_DWORD *)SpinLock + 40);
    v53 = *((_DWORD *)SpinLock + 35) - v111;
    LODWORD(v54) = *((_DWORD *)SpinLock + 49);
    if ( (v52 & 0x80000000) != 0 )
      v52 = 0;
    if ( (int)v54 < 0 )
    {
      LODWORD(v54) = 0;
    }
    else if ( v52 < (unsigned int)v54 )
    {
      v55 = v52;
      goto LABEL_83;
    }
    v55 = (unsigned int)v54;
LABEL_83:
    if ( SpinLock[56] >= v55 )
    {
      if ( (unsigned int)v54 >= v52 )
      {
        v56 = 1;
        v57 = 52LL;
        v58 = 51LL;
      }
      else
      {
        v56 = 2;
        v57 = 54LL;
        v58 = 53LL;
      }
    }
    else
    {
      v56 = 0;
      v57 = 50LL;
      v58 = 49LL;
    }
    if ( *((_DWORD *)SpinLock + 125) != v56 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      v54 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v73 = MicrosecondCount / 0x3E8;
      if ( *((_DWORD *)SpinLock + 125) != 3 )
        HIDWORD(SpinLock[2 * *((int *)SpinLock + 125) + 49]) += v73 - *((_DWORD *)SpinLock + 110);
      ++LODWORD(SpinLock[v58]);
      *((_DWORD *)SpinLock + 110) = v73;
      *((_DWORD *)SpinLock + 125) = v56;
    }
    SpinLock[v57] += (int)(v53 + (unsigned __int8)v15);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (byte_140236822 & 0x40) != 0 )
      {
        v95 = SpinLock[54];
        v91 = SpinLock[52];
        v88 = SpinLock[50];
        LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
        McTemplateK0pxxx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v54,
          (unsigned int)&LockHandle,
          (_DWORD)SpinLock,
          v88,
          v91,
          v95);
      }
    }
    if ( !v42 )
      break;
    v59 = SpinLock[115];
    if ( v59 )
    {
      v60 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(SpinLock[3] + 48) + 120LL);
      if ( v60 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v59 == 1634496585 )
        {
          v65 = *(_QWORD *)(v59 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v65
                                            + (unsigned int)(*(_DWORD *)(v65 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v65 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v65 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v59 == 1701736521 )
        {
          v61 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v59 + 96), 2uLL) + 2;
          if ( v61 - 2 < 1 )
            __fastfail(0xEu);
          if ( v61 >> 1 == 1 && (v61 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 8) + 316LL));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 344LL) + 88LL));
          }
        }
      }
      else
      {
        v60((unsigned int *)SpinLock[115]);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x80000u;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    LOWORD(v98) = *((_WORD *)SpinLock + 91);
    LOWORD(v97) = v105 & 2;
    LOWORD(v96) = 16;
    InetFastSendDatagramsOnPathAf(
      SpinLock[3],
      v42,
      0LL,
      0LL,
      SpinLock[114],
      SpinLock[4],
      v59,
      6,
      SpinLock[113],
      (char *)SpinLock + 116,
      v104,
      v96,
      v97,
      *((unsigned __int16 *)SpinLock + 406),
      v98,
      *((_DWORD *)SpinLock + 111),
      1,
      0,
      SpinLock[106],
      v53);
    if ( v59 )
    {
      v62 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(SpinLock[3] + 48) + 128LL);
      if ( v62 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v59 == 1634496585 )
        {
          IppDereferenceLocalAddress(v59);
        }
        else if ( *(_DWORD *)v59 == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)v59);
        }
      }
      else
      {
        v62((volatile signed __int64 *)v59);
      }
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    v63 = *((_DWORD *)SpinLock + 30);
    v64 = (*((_BYTE *)SpinLock + 124) & 2) == 0;
    *((_DWORD *)SpinLock + 30) = v63 & 0xFFF7FFFF;
    if ( (v63 & 0x2000) == 0 || !v64 || KeShouldYieldProcessor() )
      goto LABEL_110;
    v5 = v102;
    v6 = a3;
  }
  if ( (SpinLock[15] & 0x1000) != 0 )
  {
LABEL_106:
    TcpTcbHeaderSend(SpinLock);
    return;
  }
  if ( (SpinLock[15] & 0x2400) == 0x400 )
  {
    v74 = *((_DWORD *)SpinLock + 136);
    if ( v74 != (unsigned int)TcpComputeTcbRcvWnd((__int64)SpinLock) )
    {
      *((_DWORD *)SpinLock + 30) |= 0x1000u;
      goto LABEL_106;
    }
  }
  if ( (SpinLock[15] & 0x4000) != 0 )
  {
    TcpTcbKeepAliveSend(SpinLock);
    KeLowerIrql(v103);
  }
  else
  {
LABEL_110:
    KeReleaseSpinLock(SpinLock, v103);
  }
}
