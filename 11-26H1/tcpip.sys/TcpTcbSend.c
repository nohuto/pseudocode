/*
 * XREFs of TcpTcbSend
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpFlushDelay
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFastSendDatagramsOnPathAf
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     McTemplateK0pqpqqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pxxx_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpBeginProbeTcbSend
 *     TcpBeginTcbSend
 *     TcpComputeRtoTcbSend
 *     TcpComputeTcbRcvWnd
 *     TcpGetPartitionFromKey
 *     TcpHeaderSizeForSynSend
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbInternal
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpTcbSend(PKSPIN_LOCK SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  int v4; // eax
  char v5; // r15
  unsigned int v6; // r9d
  __int64 v9; // rcx
  char v10; // r14
  int v11; // eax
  _DWORD *v12; // rdx
  int v13; // r8d
  __int64 v14; // rdi
  int v15; // r12d
  int v16; // eax
  __int16 v17; // dx
  int v18; // ecx
  int v19; // eax
  __int16 v20; // dx
  KSPIN_LOCK v21; // rsi
  int v22; // ecx
  unsigned int v23; // r15d
  unsigned int v24; // edx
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
  __int64 v42; // r13
  int v43; // eax
  int v44; // edi
  int v45; // ecx
  unsigned __int64 v46; // r12
  int v47; // eax
  int v48; // ecx
  int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // r15d
  __int64 v52; // rdx
  KSPIN_LOCK v53; // rax
  int v54; // esi
  __int64 v55; // rdi
  __int64 v56; // r14
  __int64 v57; // rdi
  __int64 (__fastcall *v58)(unsigned int *); // rax
  signed __int64 v59; // rdx
  void (__fastcall *v60)(volatile signed __int64 *); // rax
  int v61; // edx
  bool v62; // zf
  __int64 v63; // r8
  __int64 v64; // rcx
  int v65; // ecx
  int v66; // ecx
  __int16 v67; // r15
  char *PartitionFromKey; // r14
  PKSPIN_LOCK v69; // rsi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v71; // r8
  int v72; // edi
  KSPIN_LOCK v73; // rcx
  int v74; // r8d
  int v75; // eax
  unsigned int v76; // edx
  int v77; // eax
  int v78; // eax
  __int16 v79; // r15
  PKSPIN_LOCK v80; // rsi
  unsigned __int8 (__fastcall *v81)(KSPIN_LOCK, _QWORD, int *); // rax
  int v82; // edx
  KSPIN_LOCK v83; // rdi
  __int64 v84; // [rsp+20h] [rbp-100h]
  __int64 v85; // [rsp+20h] [rbp-100h]
  KSPIN_LOCK v86; // [rsp+20h] [rbp-100h]
  __int64 v87; // [rsp+28h] [rbp-F8h]
  __int64 v88; // [rsp+28h] [rbp-F8h]
  KSPIN_LOCK v89; // [rsp+28h] [rbp-F8h]
  __int64 v90; // [rsp+30h] [rbp-F0h]
  __int64 v91; // [rsp+30h] [rbp-F0h]
  KSPIN_LOCK v92; // [rsp+30h] [rbp-F0h]
  __int64 v93; // [rsp+38h] [rbp-E8h]
  __int64 v94; // [rsp+40h] [rbp-E0h]
  __int64 v95; // [rsp+48h] [rbp-D8h]
  __int64 v96; // [rsp+50h] [rbp-D0h]
  char v97; // [rsp+A0h] [rbp-80h]
  char v99; // [rsp+A8h] [rbp-78h]
  char v100; // [rsp+A9h] [rbp-77h] BYREF
  KIRQL v101; // [rsp+AAh] [rbp-76h]
  unsigned __int8 v102; // [rsp+ABh] [rbp-75h] BYREF
  __int16 v103; // [rsp+ACh] [rbp-74h] BYREF
  unsigned __int8 v104; // [rsp+B0h] [rbp-70h]
  int v105; // [rsp+B4h] [rbp-6Ch]
  unsigned int v106; // [rsp+B8h] [rbp-68h]
  int v107; // [rsp+BCh] [rbp-64h] BYREF
  PVOID P; // [rsp+C0h] [rbp-60h]
  int v109; // [rsp+C8h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-50h] BYREF
  __int128 v111; // [rsp+E8h] [rbp-38h] BYREF
  char v112; // [rsp+F8h] [rbp-28h]
  GUID v113; // [rsp+100h] [rbp-20h] BYREF

  v106 = a4;
  v112 = 0;
  v4 = *((_DWORD *)SpinLock + 30);
  v5 = 0;
  v101 = a2;
  v6 = a3;
  v102 = 0;
  v103 = 0;
  v100 = 0;
  v111 = 0LL;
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
    v99 = v10;
    if ( (_DWORD)v9 == 3 )
    {
      v11 = *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 34);
      if ( v11 <= 0 )
      {
        goto LABEL_6;
      }
      v10 &= ~2u;
LABEL_215:
      v99 = v10;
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
    v13 = *((_DWORD *)SpinLock + 35);
    v14 = v10 & 1;
    v97 = v10 & 1;
    v109 = v13;
    LOBYTE(v11) = (v10 & 2) != 0;
    v104 = v11;
    v15 = v11 + v14;
    v16 = *((_DWORD *)SpinLock + 46);
    v105 = v15;
    if ( v12[7] == v16
      && v12[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL)
      && (v17 = *((_WORD *)SpinLock + 64), (v17 & 0x1F) != 0 || (*((_BYTE *)SpinLock + 797) & 0x10) == 0) )
    {
      v18 = v13;
    }
    else
    {
      TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, (__int64)&v111, &v100);
      v17 = *((_WORD *)SpinLock + 64);
      v18 = *((_DWORD *)SpinLock + 35);
      v6 = a3;
      v5 = v100;
    }
    v19 = *((_DWORD *)SpinLock + 28);
    if ( v19 == 2 )
    {
      v37 = *((_BYTE *)SpinLock + 797);
      v38 = 0LL;
      v107 = 0;
      if ( (v37 & 0x10) == 0 )
      {
LABEL_35:
        v21 = (unsigned __int8)v15 + v38;
        goto LABEL_15;
      }
      if ( (v37 & 0x20) != 0 )
      {
        v81 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(SpinLock[3] + 48) + 296LL);
        if ( !v81 )
        {
          goto LABEL_203;
        }
        if ( !v81(SpinLock[4], 0LL, &v107) )
        {
          if ( v107 == 1 )
          {
            v82 = 23;
            goto LABEL_221;
          }
LABEL_203:
          v82 = 19;
          goto LABEL_221;
        }
      }
      P = &v111;
      if ( v5 )
      {
        v83 = SpinLock[56];
        v38 = *((_DWORD *)SpinLock + 44)
            - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                               (*((_BYTE *)SpinLock + 795) & 2) != 0,
                                               (*((_BYTE *)SpinLock + 793) & 0x10) != 0,
                                               *((_BYTE *)SpinLock + 793) & 1,
                                               0,
                                               &v111)
            + 20;
        TcpTcbChangeFastopenState((__int64)SpinLock, 5);
        if ( v83 <= v38 )
        {
          v38 = v83;
        }
        LOBYTE(v14) = v10 & 1;
        goto LABEL_222;
      }
      v82 = 4;
LABEL_221:
      TcpTcbChangeFastopenState((__int64)SpinLock, v82);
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
    v24 = *((_DWORD *)SpinLock + 40);
    if ( (SpinLock[15] & 0x40000) == 0 || v24 )
    {
      v25 = 196LL;
      if ( v24 < *((_DWORD *)SpinLock + 49) )
      {
        v25 = 160LL;
      }
      v26 = *(_DWORD *)((char *)SpinLock + v25);
      v103 = 0;
      if ( v23 > v26 || (v27 = v26 - v23) == 0 )
      {
        v42 = 0LL;
        if ( !v24 && (*((_DWORD *)SpinLock + 31) & 0x20) == 0 )
        {
          TcpBeginProbeTcbSend((__int64)SpinLock);
        }
        goto LABEL_71;
      }
    }
    else
    {
      v27 = 1;
      v103 = 0;
    }
    v28 = 0;
    *((_QWORD *)&v29 + 1) = v23;
    if ( v23 > v21 )
    {
      v30 = 0;
    }
    else
    {
      v30 = v21 - v23;
      *((_QWORD *)&v29 + 1) = 0xFFFFFFFFLL;
      if ( v21 - v23 > 0xFFFFFFFF )
      {
        v30 = -1;
      }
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
    LODWORD(v29) = TcpQueryMicrosecondCount(v6, *((_DWORD *)qword_140230818 + 16 * (unsigned __int64)v6) == 0);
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
        {
          v36 = *((_DWORD *)SpinLock + 44);
        }
        if ( (unsigned int)v34 < 4 * v36 )
        {
          if ( (unsigned int)v34 >= v30 )
          {
            goto LABEL_38;
          }
          v35 = 0;
        }
      }
    }
    else
    {
      v35 = 16 * v32;
      LODWORD(v34) = v35;
    }
    if ( v30 > v35 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_140236822 & 0x40) != 0 )
        {
          LODWORD(v96) = v30;
          LODWORD(v95) = v34;
          LODWORD(v94) = v35;
          LODWORD(v93) = v23;
          LODWORD(v90) = v21;
          LODWORD(v87) = *((_DWORD *)SpinLock + 40);
          LODWORD(v84) = *((_DWORD *)SpinLock + 49);
          LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_PACING_SEND_V1,
            (const GUID *)&LockHandle,
            SpinLock,
            v84,
            v87,
            v90,
            v93,
            v94,
            v95,
            v96);
        }
      }
      v30 = v35;
      v39 = a3;
      if ( !*((_DWORD *)SpinLock + 300) )
      {
        TcpStartTimerTcbInternal((__int64)SpinLock, 5, 16, v106, a3, 5);
      }
      goto LABEL_39;
    }
LABEL_38:
    v39 = a3;
LABEL_39:
    v10 = v99;
    if ( v30 )
    {
      *((_DWORD *)SpinLock + 30) |= 0x8000000u;
      *((_DWORD *)SpinLock + 127) = v31;
    }
    LOBYTE(v15) = v105;
LABEL_42:
    v15 = (unsigned __int8)v15;
    if ( v28 )
    {
      v15 = v104;
    }
    v105 = v15;
    if ( !v30 )
    {
      v42 = 0LL;
LABEL_112:
      LOBYTE(v14) = v97;
      goto LABEL_72;
    }
    if ( v30 >= *((_DWORD *)SpinLock + 44)
      || !SpinLock[59]
      || (*((_QWORD *)&v29 + 1) = v30, v30 >= SpinLock[60])
      || (v64 = *((unsigned int *)SpinLock + 41), v30 >= *((_DWORD *)SpinLock + 41) >> 1)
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
            if ( (unk_140236822 & 0x40) != 0 )
            {
              LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
              McTemplateK0pzqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                *((__int64 *)&v29 + 1),
                (const GUID *)&LockHandle,
                SpinLock);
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
            if ( (unk_140236822 & 8) != 0 )
            {
              LODWORD(v87) = 0;
              LODWORD(v84) = 7;
              LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_STOP_TIMER,
                (const GUID *)&LockHandle,
                SpinLock,
                v84,
                v87);
            }
          }
          goto LABEL_55;
        }
      }
LABEL_59:
      v41 = v106;
      v39 = a3;
      v42 = TcpBeginTcbSend(
              (__int64)SpinLock,
              0LL,
              v30 - (unsigned __int8)v15,
              v10,
              &v103,
              (char *)&v102,
              a3,
              v106,
              (unsigned __int8 *)P,
              0LL);
      if ( (SpinLock[16] & 0x1F) == 2 )
      {
        ExFreePoolWithTag(P, 'CFcT');
        TcpTcbChangeFastopenState((__int64)SpinLock, 3);
      }
      if ( *((_DWORD *)SpinLock + 295) )
      {
        LOBYTE(v14) = v97;
        goto LABEL_72;
      }
      v43 = TcpComputeRtoTcbSend((__int64)SpinLock);
      *((_DWORD *)SpinLock + 187) += v43;
      v44 = v43;
      v45 = *((_DWORD *)SpinLock + 30);
      v46 = SpinLock[8];
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v45 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v47 = v41 + v44;
      if ( v41 + v44 != *((_DWORD *)SpinLock + 295) )
      {
        if ( !v47 )
        {
          v47 = 1;
        }
        *((_DWORD *)SpinLock + 295) = v47;
        v48 = *((_DWORD *)SpinLock + 294);
        if ( !v48 || v47 - v48 < 0 )
        {
          v67 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v46);
          v69 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v69 + 2) )
          {
            ;
          }
          if ( v67 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v79 = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(v46);
              v80 = *(PKSPIN_LOCK *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
              while ( *((_DWORD *)v80 + 2) )
              {
                ;
              }
            }
            while ( v79 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
          {
            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v106);
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                  *((_QWORD *)PartitionFromKey + 8),
                                  (__int64)(SpinLock + 145)) )
          {
            TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *((_DWORD *)SpinLock + 294));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v39 = a3;
        }
      }
      if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_QWORD *)v113.Data4 = 0LL;
        *(_QWORD *)&v113.Data1 = SpinLock;
        LODWORD(v91) = v39;
        LODWORD(v88) = v44;
        LODWORD(v85) = 0;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          240LL * v39,
          &v113,
          SpinLock,
          v85,
          v88,
          v91,
          *((_QWORD *)TimerTable + 30 * v39 + 3),
          *((_QWORD *)TimerTable + 30 * v39 + 2));
      }
      LOBYTE(v15) = v105;
      LOBYTE(v14) = v97;
LABEL_71:
      v39 = a3;
      goto LABEL_72;
    }
    v42 = 0LL;
    if ( *((int *)SpinLock + 28) < 4 && (SpinLock[16] & 0x1F) != 0xD )
    {
      goto LABEL_112;
    }
    *((_WORD *)SpinLock + 407) = 1;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (unk_140236823 & 2) != 0 )
      {
        LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
        LODWORD(v93) = *((_DWORD *)SpinLock + 49);
        LODWORD(v90) = *((_DWORD *)SpinLock + 112);
        LODWORD(v84) = *(_DWORD *)(SpinLock[3] + 176);
        McTemplateK0pqpqqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SWS_AVOIDANCE_BEGIN,
          (const GUID *)&LockHandle,
          SpinLock,
          v84,
          v30,
          v90,
          v93,
          v64);
      }
    }
    v65 = *((_DWORD *)SpinLock + 296);
    if ( !v65 )
    {
      goto LABEL_150;
    }
    v66 = v65 - v106;
    if ( v66 < 0 )
    {
      v66 = 0;
    }
    if ( v66 > *(_DWORD *)(SpinLock[3] + 176) )
    {
LABEL_150:
      TcpStartTimerTcbInternal((__int64)SpinLock, 129, *(_DWORD *)(SpinLock[3] + 176), v106, v39, 7);
    }
    LOBYTE(v14) = v97;
LABEL_72:
    if ( (SpinLock[16] & 0x1F) == 1 )
    {
      TcpTcbChangeFastopenState((__int64)SpinLock, 13);
    }
    v49 = *((_DWORD *)SpinLock + 30);
    if ( (v49 & 0x40000) != 0 )
    {
      *((_DWORD *)SpinLock + 30) = v49 & 0xFFFBFFFF;
      if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
      {
        ++*((_BYTE *)SpinLock + 752);
      }
    }
    if ( (_BYTE)v14 )
    {
      v73 = SpinLock[85];
      v74 = *(_DWORD *)(v73 + 32);
      if ( v74 )
      {
        v75 = *((_DWORD *)SpinLock + 202);
        if ( (v75 & 0x80u) == 0 )
        {
          v76 = v106;
          *((_DWORD *)SpinLock + 202) = v75 | 0x80;
          *(_DWORD *)(v73 + 36) = v74 + v76;
          v77 = *((_DWORD *)SpinLock + 296);
          if ( !v77 )
          {
            goto LABEL_163;
          }
          v78 = v77 - v76;
          if ( v78 < 0 )
          {
            v78 = 0;
          }
          if ( v78 > v74 )
          {
LABEL_163:
            TcpStartTimerTcbInternal((__int64)SpinLock, 129, v74, v76, v39, 6);
          }
        }
      }
    }
    v50 = *((_DWORD *)SpinLock + 40);
    v51 = *((_DWORD *)SpinLock + 35) - v109;
    v52 = *((unsigned int *)SpinLock + 49);
    if ( (v50 & 0x80000000) != 0 )
    {
      v50 = 0;
    }
    if ( (int)v52 < 0 )
    {
      v52 = 0LL;
    }
    else if ( v50 < (unsigned int)v52 )
    {
      v53 = v50;
      goto LABEL_83;
    }
    v53 = (unsigned int)v52;
LABEL_83:
    if ( SpinLock[56] >= v53 )
    {
      if ( (unsigned int)v52 >= v50 )
      {
        v54 = 1;
        v55 = 52LL;
        v56 = 51LL;
      }
      else
      {
        v54 = 2;
        v55 = 54LL;
        v56 = 53LL;
      }
    }
    else
    {
      v54 = 0;
      v55 = 50LL;
      v56 = 49LL;
    }
    if ( *((_DWORD *)SpinLock + 125) != v54 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      v52 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v71 = MicrosecondCount / 0x3E8;
      if ( *((_DWORD *)SpinLock + 125) != 3 )
      {
        HIDWORD(SpinLock[2 * *((int *)SpinLock + 125) + 49]) += v71 - *((_DWORD *)SpinLock + 110);
      }
      ++LODWORD(SpinLock[v56]);
      *((_DWORD *)SpinLock + 110) = v71;
      *((_DWORD *)SpinLock + 125) = v54;
    }
    SpinLock[v55] += (int)(v51 + (unsigned __int8)v15);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      LockHandle.LockQueue = 0LL;
      if ( (unk_140236822 & 0x40) != 0 )
      {
        v92 = SpinLock[54];
        v89 = SpinLock[52];
        v86 = SpinLock[50];
        LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
        McTemplateK0pxxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v52,
          (const GUID *)&LockHandle,
          SpinLock,
          v86,
          v89,
          v92);
      }
    }
    if ( !v42 )
    {
      break;
    }
    v57 = SpinLock[115];
    if ( v57 )
    {
      v58 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(SpinLock[3] + 48) + 120LL);
      if ( v58 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v57 == 1634496585 )
        {
          v63 = *(_QWORD *)(v57 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v63
                                            + (unsigned int)(*(_DWORD *)(v63 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v63 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v63 + 24), 2uLL);
          }
        }
        else if ( *(_DWORD *)v57 == 1701736521 )
        {
          v59 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 96), 2uLL) + 2;
          if ( v59 - 2 < 1 )
          {
            __fastfail(0xEu);
          }
          if ( v59 >> 1 == 1 && (v59 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v57 + 8) + 316LL));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 344LL) + 88LL));
          }
        }
      }
      else
      {
        v58((unsigned int *)SpinLock[115]);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x80000u;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    InetFastSendDatagramsOnPathAf(
      SpinLock[3],
      v42,
      0LL,
      0,
      SpinLock[114],
      SpinLock[4],
      v57,
      6,
      (PKSPIN_LOCK)SpinLock[113],
      (unsigned __int16 *)SpinLock + 58,
      v102,
      16,
      v103 & 2,
      *((unsigned __int16 *)SpinLock + 406),
      *((_WORD *)SpinLock + 91),
      *((_DWORD *)SpinLock + 111),
      1u,
      0,
      SpinLock[106],
      v51);
    if ( v57 )
    {
      v60 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(SpinLock[3] + 48) + 128LL);
      if ( v60 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v57 == 1634496585 )
        {
          IppDereferenceLocalAddress(v57);
        }
        else if ( *(_DWORD *)v57 == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)v57);
        }
      }
      else
      {
        v60((volatile signed __int64 *)v57);
      }
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    v61 = *((_DWORD *)SpinLock + 30);
    v62 = (*((_BYTE *)SpinLock + 124) & 2) == 0;
    *((_DWORD *)SpinLock + 30) = v61 & 0xFFF7FFFF;
    if ( (v61 & 0x2000) == 0 || !v62 || KeShouldYieldProcessor() )
    {
      goto LABEL_110;
    }
    v5 = v100;
    v6 = a3;
  }
  if ( (SpinLock[15] & 0x1000) != 0 )
  {
LABEL_106:
    TcpTcbHeaderSend(SpinLock, 16, v101);
    return;
  }
  if ( (SpinLock[15] & 0x2400) == 0x400 )
  {
    v72 = *((_DWORD *)SpinLock + 136);
    if ( v72 != (unsigned int)TcpComputeTcbRcvWnd((__int64)SpinLock) )
    {
      *((_DWORD *)SpinLock + 30) |= 0x1000u;
      goto LABEL_106;
    }
  }
  if ( (SpinLock[15] & 0x4000) != 0 )
  {
    TcpTcbKeepAliveSend(SpinLock, 0LL);
    KeLowerIrql(v101);
  }
  else
  {
LABEL_110:
    KeReleaseSpinLock(SpinLock, v101);
  }
}
