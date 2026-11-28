/*
 * XREFs of TcpTcbReceive @ 0x1C0014200
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C013051C (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C0015DB0 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009A388 (_OlmReferenceInterface.c)
 *     TcpLogPacketDiscard @ 0x1C00B0948 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118748 (Template_qqqbqbqq.c)
 *     Template_pqp @ 0x1C011BB30 (Template_pqp.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C01223F0 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     InitializeConnectionBlock @ 0x1C0122F5C (InitializeConnectionBlock.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C01239B4 (OlmNotifyAcknowledgeComplete.c)
 *     OlmUpdateStatistics @ 0x1C0124FF8 (OlmUpdateStatistics.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012D958 (TcpOffloadForwardDatagrams.c)
 *     TcpDiscardReceive @ 0x1C012F8B4 (TcpDiscardReceive.c)
 *     TcpDuplicateTcbDatagram @ 0x1C012FA08 (TcpDuplicateTcbDatagram.c)
 *     Template_pqqqqq @ 0x1C0131604 (Template_pqqqqq.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5, _QWORD *a6)
{
  __int16 v6; // ax
  __int64 v7; // r12
  _QWORD *v8; // r13
  int v10; // ecx
  bool v12; // zf
  char v13; // r14
  __int64 v14; // r8
  int v16; // eax
  __int16 v17; // ax
  __int16 v18; // ax
  int v19; // r8d
  int v20; // ecx
  int v21; // r10d
  unsigned __int64 v22; // r11
  __int64 v23; // r12
  unsigned int v24; // r9d
  int v25; // ecx
  unsigned int v26; // edx
  _QWORD *v27; // rcx
  _QWORD *v28; // rsi
  __int64 v29; // r15
  _QWORD *v30; // r14
  _QWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  ULONG CurrentProcessorNumber; // eax
  char v35; // r12
  __int64 v36; // r13
  __int16 *v37; // rdx
  int v38; // ecx
  unsigned int v39; // r12d
  __int64 v40; // rdx
  unsigned __int64 v41; // r8
  char *v42; // rcx
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int16 v49; // dx
  __int64 v50; // rbx
  _QWORD *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // edx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  __int16 v60; // ax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r12
  KSPIN_LOCK *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r13
  _QWORD *v67; // rcx
  UCHAR v68; // al
  int v69; // r8d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v71; // rcx
  __int16 v72; // ax
  char v73; // [rsp+68h] [rbp-A0h] BYREF
  int v74; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+78h] [rbp-90h]
  _QWORD *v77; // [rsp+80h] [rbp-88h] BYREF
  __int64 i; // [rsp+88h] [rbp-80h]
  _QWORD *v79; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v80; // [rsp+98h] [rbp-70h]
  __int64 v81; // [rsp+A0h] [rbp-68h] BYREF
  __int16 *v82; // [rsp+A8h] [rbp-60h]
  __int64 v83; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v84[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v85; // [rsp+DCh] [rbp-2Ch]
  char v86; // [rsp+E8h] [rbp-20h]
  unsigned __int16 v87; // [rsp+ECh] [rbp-1Ch]
  _QWORD v88[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v89[2]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v90[128]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v91[128]; // [rsp+198h] [rbp+90h] BYREF

  v6 = *(_WORD *)(a2 + 578);
  v7 = a1;
  v8 = a4;
  v76 = a1;
  v10 = 256;
  v80 = a4;
  v74 = 29;
  v73 = 0;
  if ( (v6 & 0x100) == 0 )
  {
    v12 = (*(_BYTE *)(a2 + 120) & 1) == 0;
    v77 = &v79;
    v79 = 0LL;
    v13 = !v12;
    v14 = *a3;
    for ( i = v14; ; v14 = i )
    {
      while ( 1 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
          v14 = i;
        }
        if ( !a6 && *(_QWORD *)(*a3 + 32) )
          break;
LABEL_11:
        if ( a6 == (_QWORD *)*a3 )
          a6 = 0LL;
        TcpTcbExtractDatagram(a2, *a3, v84, *a5);
        v17 = *(_WORD *)(a2 + 552);
        if ( v17 && (v17 & 1) != 0 )
          *(_QWORD *)(**(_QWORD **)(a2 + 664) + 40LL) += v87;
        v18 = *(_WORD *)(a2 + 552);
        if ( v18 && (v18 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
        {
          *(_QWORD *)(**(_QWORD **)(a2 + 664) + 24LL) += v87;
          *(_QWORD *)(**(_QWORD **)(a2 + 664) + 16LL) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
        }
        if ( (*(_DWORD *)(a2 + 580) & 0x8000) != 0 && (*(_BYTE *)(a2 + 567) & 7) == 3 )
        {
          v19 = v85;
          v20 = v85 - *(_DWORD *)(a2 + 124);
          if ( v20 > 0 )
          {
            v21 = *(_DWORD *)(a2 + 132);
            if ( v85 - v21 <= 0 )
            {
              *(_DWORD *)(a2 + 200) += v20;
              v22 = *(unsigned int *)(a2 + 200);
              if ( (v86 & 0x40) != 0 )
                *(_DWORD *)(a2 + 204) += v20;
              if ( v19 - *(_DWORD *)(a2 + 148) > 0 )
              {
                v23 = *(unsigned int *)(a2 + 204);
                v24 = *(_DWORD *)(a2 + 208);
                v25 = v22;
                *(_DWORD *)(a2 + 148) = v21;
                v26 = v24 + (unsigned __int16)(0xFFFF * v23 / v22) - (v24 >> 4);
                *(_DWORD *)(a2 + 208) = v26;
                if ( dword_1C01C00E4 == 1 )
                {
                  if ( !TcpipTraceFiltersExist || (v25 = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
                    {
                      v89[1] = 0LL;
                      v89[0] = a2;
                      Template_pqqqqq(v25, v26 >> 4, (unsigned int)v89, a2, v21, v22, v23, v19, v26 >> 4);
                    }
                  }
                }
                v7 = v76;
                *(_QWORD *)(a2 + 200) = 0LL;
              }
            }
          }
        }
        TcpTcbFastDatagram(a2, v84, &v77, a5);
        if ( v84[0] )
        {
          if ( (*(_BYTE *)(a2 + 120) & 0x40) == 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber);
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v7, a2, v84, &v77, a5, &v74) )
            {
              v35 = v74;
              v36 = v84[0];
              if ( v74 != 29 )
              {
                v37 = *(__int16 **)(v84[0] + 72LL);
                v82 = v37;
                v38 = *(unsigned __int16 *)(v76 + 24);
                LOWORD(v75) = *(_WORD *)(v76 + 24);
                if ( (dword_1C01C6D34 & 0x20000) != 0 )
                {
                  InetSetSockAddr(
                    v38,
                    0,
                    (unsigned int)v91,
                    **(_QWORD **)(*(_QWORD *)(v84[0] + 32LL) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v84[0] + 32LL) + 16LL) + 8LL),
                    v37[1]);
                  InetSetSockAddr(
                    (unsigned __int16)v75,
                    0,
                    (unsigned int)v90,
                    *(_QWORD *)(v36 + 24),
                    *(_DWORD *)(v36 + 20),
                    *v82);
                  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
                  {
                    v68 = SOCKADDR_SIZE(v75);
                    Template_qqqbqbqq((unsigned int)v91, v68, v69, 6, v69, v68, (__int64)v91, v68, (__int64)v90, v35, 1);
                  }
                }
              }
              v39 = *a5;
              v40 = *(_QWORD *)(v36 + 8);
              v41 = (unsigned __int64)*a5 << 6;
              v42 = (char *)TcpDelayQueue + v41;
              if ( *(_QWORD *)((char *)TcpDelayQueue + v41 + 40) )
              {
                **((_QWORD **)v42 + 6) = v40;
                v42 = (char *)TcpDelayQueue + v41;
              }
              else
              {
                *((_QWORD *)v42 + 5) = v40;
              }
              v12 = *(_DWORD *)v42 == 0;
              *((_QWORD *)v42 + 6) = v40;
              if ( v12 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v39, 0LL);
                TcpDeferExecution(MicrosecondCount / 0x3E8, v39);
              }
              v7 = v76;
              *(_QWORD *)(v36 + 8) = 0LL;
              v8 = v80;
            }
            v43 = *(_QWORD **)*a3;
            *a3 = (__int64)v43;
            if ( v43 == v8 )
              goto LABEL_30;
            goto LABEL_52;
          }
          v52 = 88LL * KeGetCurrentProcessorNumberEx(0LL);
          ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v52);
          v53 = *(_QWORD *)(a2 + 672);
          if ( !v53 )
            goto LABEL_100;
          v54 = *(_DWORD *)(v53 + 80);
          if ( (v54 & 2) != 0 )
            goto LABEL_100;
          v55 = *(_DWORD *)(v53 + 16);
          if ( !v55 )
            goto LABEL_100;
          v56 = v55 - 1;
          if ( !v56 )
            goto LABEL_98;
          v57 = v56 - 1;
          if ( v57 )
          {
            if ( v57 == 1 )
            {
LABEL_98:
              v58 = 2;
              goto LABEL_101;
            }
LABEL_100:
            v58 = 0;
          }
          else
          {
            v58 = ((v54 & 0x180) != 0) + 1;
          }
LABEL_101:
          if ( !v58 )
          {
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v7, a2, v84, &v77, a5, &v74) )
            {
              v66 = v84[0];
              if ( v74 != 29 )
                TcpLogPacketDiscard(*(unsigned __int16 *)(v7 + 24), v84[0]);
              TcpNetBufferListChainDelay(*(_QWORD *)(v66 + 8), *(_QWORD *)(v66 + 8), *a5);
              *(_QWORD *)(v66 + 8) = 0LL;
              v8 = v80;
            }
LABEL_122:
            v67 = *(_QWORD **)*a3;
            *a3 = (__int64)v67;
            if ( v67 == v8 )
              goto LABEL_30;
LABEL_52:
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
            goto LABEL_53;
          }
          v59 = v58 - 1;
          if ( v59 )
          {
            if ( v59 != 1 )
            {
              v60 = *(_WORD *)(a2 + 552);
              if ( v60 && (v60 & 1) != 0 )
                --*(_QWORD *)(**(_QWORD **)(a2 + 664) + 40LL);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              goto LABEL_122;
            }
            v61 = TcpDuplicateTcbDatagram(a2, v84, &v83);
            v62 = v83;
            v63 = v61;
            if ( v83 )
            {
              if ( *(_QWORD *)(a2 + 696) )
                **(_QWORD **)(a2 + 704) = v83;
              else
                *(_QWORD *)(a2 + 696) = v83;
              *(_QWORD *)(a2 + 704) = v62;
            }
            v64 = (KSPIN_LOCK *)a2;
LABEL_114:
            KeReleaseSpinLockFromDpcLevel(v64);
          }
          else
          {
            v63 = TcpDuplicateTcbDatagram(a2, v84, &v81);
            v64 = (KSPIN_LOCK *)a2;
            if ( !v81 )
              goto LABEL_114;
            TcpOffloadForwardDatagrams((PKSPIN_LOCK)a2);
          }
          LOBYTE(v65) = 1;
          NetioDereferenceNetBufferList(v63, v65);
          v7 = v76;
          goto LABEL_122;
        }
        v27 = *(_QWORD **)*a3;
        *a3 = (__int64)v27;
        if ( v27 == v8 )
          goto LABEL_29;
LABEL_53:
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_29;
        v14 = i;
      }
      v16 = InetInspectReceiveTcpDatagram(
              *(_QWORD *)(a2 + 632),
              v14,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              (__int64)&v73);
      if ( v16 )
      {
        if ( v16 != 2 )
          goto LABEL_11;
      }
      else
      {
        TcpDiscardReceive(v7, *a3, *(_QWORD *)*a3, 0, 0);
      }
      v51 = *(_QWORD **)*a3;
      *a3 = (__int64)v51;
      if ( v51 == v8 )
      {
LABEL_29:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_30:
        if ( v13 == (*(_WORD *)(a2 + 120) & 1) )
        {
LABEL_31:
          v28 = v79;
          if ( v79 )
          {
            v29 = 0LL;
            do
            {
              v30 = v28;
              v28 = (_QWORD *)*v28;
              v29 += v30[8];
              v31 = (_QWORD *)v30[10];
              if ( v31 )
                *v31 = 0LL;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v30[5])(
                v30[6],
                *((unsigned int *)v30 + 14),
                v30[8] - v30[3]);
              v32 = v30[11];
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 104), 0xFFFFFFFF) == 1 )
              {
                if ( (*(_DWORD *)(v32 + 116) & 1) != 0 && KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v32 + 480);
                }
                else
                {
                  *(_QWORD *)(v32 + 480) = 0LL;
                  TcpCleanupTcbWorkQueueRoutine();
                }
              }
              FsbFree(v30);
            }
            while ( v28 );
            if ( v29 )
            {
              v33 = *(_QWORD *)(a2 + 672);
              if ( !v33 || (*(_DWORD *)(v33 + 80) & 2) == 0 )
              {
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                OlmNotifyAcknowledgeComplete((PKSPIN_LOCK)a2);
              }
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(a2 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a2 + 480);
            }
            else
            {
              *(_QWORD *)(a2 + 480) = 0LL;
              TcpCleanupTcbWorkQueueRoutine();
            }
          }
          return;
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
        if ( v13 == (*(_WORD *)(a2 + 120) & 1) || (*(_DWORD *)(a2 + 116) & 4) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          goto LABEL_31;
        }
        v45 = *(_QWORD *)(a2 + 672);
        if ( v45 )
        {
          if ( (*(_DWORD *)(v45 + 80) & 2) != 0 )
            goto LABEL_147;
        }
        else
        {
          v46 = *(_DWORD *)(a2 + 580);
          if ( (v46 & 0x80u) != 0 )
            goto LABEL_73;
          v47 = *(_QWORD *)(a2 + 656);
          if ( !v47 )
            goto LABEL_73;
          if ( (v46 & 8) != 0 )
            goto LABEL_147;
          v48 = *(_QWORD *)(v47 + 8);
          v49 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          if ( !v48 || (v50 = *(_QWORD *)(v48 + 24)) == 0 )
          {
LABEL_73:
            *(_QWORD *)(a2 + 672) = &InvalidOcb;
            goto LABEL_147;
          }
          if ( v49 == 2 )
          {
            if ( (*(_BYTE *)(v50 + 328) & 5) != 5 )
              goto LABEL_73;
          }
          else if ( v49 != 23 || (*(_BYTE *)(v50 + 328) & 0xA) != 0xA )
          {
            goto LABEL_73;
          }
          OlmReferenceInterface(v50, 3495LL);
          v71 = *(_QWORD *)(a2 + 16);
          v72 = *(_WORD *)(v71 + 24);
          if ( v72 == 2 )
          {
            if ( *(_BYTE *)(v50 + 312) && (*(_DWORD *)(v50 + 328) & 0x40000) != 0 )
              goto LABEL_73;
          }
          else if ( v72 == 23 && *(_BYTE *)(v50 + 313) && (*(_DWORD *)(v50 + 328) & 0x80000) != 0 )
          {
            goto LABEL_73;
          }
          if ( *(_BYTE *)(v71 + 160) == 2
            && (*(_QWORD *)(v50 + 376) < 0x2540BE400uLL || *(_QWORD *)(v50 + 384) < 0x2540BE400uLL) )
          {
LABEL_137:
            OlmDereferenceInterface((PVOID)v50);
            goto LABEL_73;
          }
          if ( (*(_DWORD *)(a2 + 580) & 0x1000) != 0 )
          {
            OlmUpdateStatistics(3LL, v50, 0LL);
            OlmDereferenceInterface((PVOID)v50);
            goto LABEL_147;
          }
          if ( *(_QWORD *)(**(_QWORD **)(a2 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a2 + 656) + 8LL) )
          {
            OlmUpdateStatistics(4LL, v50, 0LL);
            goto LABEL_137;
          }
          if ( !InitializeConnectionBlock(a2, v50) )
          {
LABEL_147:
            KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
            goto LABEL_31;
          }
          v45 = *(_QWORD *)(a2 + 672);
        }
        LOBYTE(v44) = 2;
        if ( (unsigned int)DoStateBasedProcessing(v45, v44) == 2 )
          goto LABEL_31;
        goto LABEL_147;
      }
    }
  }
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v10 = 4096, (v6 & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v88[0] = a2;
        v88[1] = 0LL;
        Template_pqp(v10, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v88, a2, 2, *a3);
      }
    }
  }
  TcpDiscardReceive(v7, *a3, (_DWORD)v8, 0, 1);
  *a3 = (__int64)v8;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  TcpDereferenceTcb(a2);
}
