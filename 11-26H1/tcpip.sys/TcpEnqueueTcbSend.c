/*
 * XREFs of TcpEnqueueTcbSend
 * Callers:
 *     InetInspectInjectSend
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDisconnectTcb
 *     TcpTlConnectionSendCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnCWndEvent
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     PplpLazyInitializeLookasideList
 *     SOCKADDR_SIZE
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDereferenceTcb
 *     TcpipEtwTransferActivity
 *     TcpMppNppEvaluationHelper
 *     TcpTcbSend
 *     WPP_SF_q
 */

__int64 __fastcall TcpEnqueueTcbSend(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL *a4, char a5, char a6)
{
  __int64 v6; // r13
  KIRQL *v8; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  KIRQL v14; // si
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // r8
  KSPIN_LOCK v18; // rsi
  int v19; // edx
  __int64 v20; // rcx
  int v21; // eax
  char *v22; // rbx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  char v25; // r10
  KSPIN_LOCK v26; // r11
  __int64 v27; // rcx
  char v28; // dl
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // ebx
  int v33; // r9d
  int v34; // r10d
  char v35; // r11
  unsigned int v36; // r8d
  unsigned int v37; // edx
  unsigned int v38; // ecx
  bool v39; // zf
  unsigned __int64 v40; // rdx
  __int64 v41; // rbx
  int v42; // esi
  __int64 v43; // rax
  KIRQL v44; // dl
  int v45; // edx
  int v46; // edx
  int v47; // edx
  int v48; // edx
  int v49; // edx
  int v50; // eax
  int v51; // ecx
  int v52; // r9d
  const wchar_t *v53; // rdx
  int v54; // r8d
  int v55; // ecx
  __int64 BindingHandleByTcb; // rax
  int v57; // ecx
  int v58; // eax
  unsigned int v59; // r8d
  __int64 v60; // rcx
  int v61; // ebx
  int v62; // ebx
  int v63; // r14d
  _KPROCESS *v64; // rcx
  HANDLE ProcessId; // rax
  KSPIN_LOCK v66; // r9
  char v67; // r13
  SCOPE_ID v68; // edx
  const IN_ADDR *v69; // r9
  __int16 v70; // cx
  IN_ADDR *v71; // rax
  _KPROCESS *v72; // rcx
  __int64 v73; // r12
  char ProcessStartKey; // r15
  int v75; // esi
  int v76; // r14d
  int v77; // ebx
  __int64 v78; // r8
  IN_ADDR *v79; // rax
  __int64 v80; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  __int64 v82; // [rsp+28h] [rbp-91h]
  USHORT v83; // [rsp+28h] [rbp-91h]
  __int64 v84; // [rsp+30h] [rbp-89h]
  __int64 v85; // [rsp+38h] [rbp-81h]
  __int64 v86; // [rsp+40h] [rbp-79h]
  int v87; // [rsp+40h] [rbp-79h]
  __int64 v88; // [rsp+48h] [rbp-71h]
  KIRQL v90; // [rsp+91h] [rbp-28h] BYREF
  char v91[2]; // [rsp+92h] [rbp-27h] BYREF
  int v92; // [rsp+94h] [rbp-25h]
  KIRQL *v93; // [rsp+98h] [rbp-21h]
  HANDLE v94; // [rsp+A0h] [rbp-19h]
  __int64 v95; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int128 v96; // [rsp+B0h] [rbp-9h] BYREF

  v93 = a4;
  v8 = a4;
  v90 = 0;
  v95 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppNppEvaluationHelper();
  }
  if ( !v8 )
  {
    v8 = &v90;
    v93 = &v90;
    v90 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v14 = v90;
    if ( !a3 )
    {
      v12 = *((unsigned int *)SpinLock + 28);
      if ( (((_DWORD)v12 - 3) & 0xFFFFFFFA) == 0 && (_DWORD)v12 != 8 )
      {
        goto LABEL_8;
      }
      v57 = *((_DWORD *)SpinLock + 30);
      if ( (v57 & 0x100) != 0 )
      {
        v31 = -1073741299;
      }
      else
      {
        v31 = -1073741436;
        if ( (v57 & 0x200) != 0 )
        {
          v31 = -1073741247;
        }
      }
LABEL_126:
      v44 = v14;
LABEL_89:
      KeReleaseSpinLock(SpinLock, v44);
      goto LABEL_47;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v50 = *((_DWORD *)SpinLock + 28), v12 = (unsigned int)(v50 - 2), (unsigned int)v12 > 2) && v50 != 7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, SpinLock);
      }
      v31 = -1073741436;
      goto LABEL_126;
    }
  }
LABEL_8:
  if ( (*((_BYTE *)SpinLock + 804) & 8) != 0 )
  {
    v31 = -1073741436;
    KeReleaseSpinLock(SpinLock, *v8);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 0x10) != 0 )
    {
      v96 = (unsigned __int64)SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SILENTMODE,
        (const GUID *)&v96,
        SpinLock,
        1,
        a2);
    }
  }
  else
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12, v11, v13) )
    {
      v43 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL);
      if ( *(_BYTE *)(v43 + 88) )
      {
        LODWORD(v43) = HIDWORD(KeGetPcr()[1].LockArray);
        v31 = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v43 + 10);
        if ( unk_140236828 < 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v61 = *((_DWORD *)SpinLock + 30);
          v96 = 0LL;
          v62 = v61 & 8;
          if ( v62 )
          {
            v63 = 23;
          }
          else
          {
            v63 = *(unsigned __int16 *)(SpinLock[3] + 24);
          }
          v64 = (_KPROCESS *)SpinLock[106];
          v92 = v63;
          ProcessId = PsGetProcessId(v64);
          v66 = SpinLock[4];
          v67 = v62 != 0;
          v83 = *((_WORD *)SpinLock + 59);
          v68.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v66 + 8);
          v69 = *(const IN_ADDR **)(v66 + 16);
          v70 = *(_WORD *)(SpinLock[3] + 24);
          v94 = ProcessId;
          v71 = InetFormatSockAddrAtDispatchLevel(v70, v62 != 0, 1, v69, v68, v83);
          v72 = (_KPROCESS *)SpinLock[106];
          v73 = (__int64)v71;
          v96 = (unsigned __int64)SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v72);
          v75 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL) + 8LL);
          v76 = SOCKADDR_SIZE(v63);
          v77 = SOCKADDR_SIZE(v92);
          v79 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v67, v78, *((_WORD *)SpinLock + 58));
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v80,
            (const GUID *)&v96,
            1,
            (char)SpinLock,
            v77,
            (__int64)v79,
            v76,
            v73,
            v88,
            (char)v94,
            v75,
            ProcessStartKey);
          v8 = v93;
          v31 = -1073741634;
        }
        v44 = *v8;
        goto LABEL_89;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (SpinLock[101] & 0x100) != 0 && a5 )
    {
      v41 = SpinLock[113];
      v91[0] = 0;
      if ( (*(_DWORD *)(v41 + 48) & 0x200) != 0 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)v41);
      }
      if ( (int)v6 < 0 )
      {
        v42 = 0;
      }
      else
      {
        v42 = WfpStreamInspectSend(v41, a2, (__int64)v91, (__int64)&v95);
      }
      if ( dword_14022C424 )
      {
        v96 = 0LL;
        if ( (unk_14023682C & 8) != 0 )
        {
          *(_QWORD *)&v96 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v96,
            SpinLock,
            v41,
            0,
            v42,
            v6);
        }
      }
      if ( v91[0] )
      {
        *((_DWORD *)SpinLock + 202) &= ~0x100u;
      }
      if ( v42 != 1 )
      {
        if ( v42 != 2 || *((_DWORD *)SpinLock + 28) != 2 )
        {
          KeReleaseSpinLock(SpinLock, *v8);
          if ( v42 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock);
            v31 = -1073741790;
            goto LABEL_47;
          }
LABEL_46:
          v31 = 259;
          goto LABEL_47;
        }
        *((_WORD *)SpinLock + 64) &= ~0x200u;
LABEL_92:
        KeReleaseSpinLock(SpinLock, *v8);
        goto LABEL_46;
      }
    }
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v15 = ((unsigned __int64)(unsigned int)(v6 + 1) << 7) + TcpSendRequestPool;
    if ( !*(_BYTE *)(v15 + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v15 + 64);
    }
    v16 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v15 + 64));
    v18 = (KSPIN_LOCK)v16;
    if ( v16 )
    {
      v19 = 0;
      v16[4] = *(_QWORD *)a2;
      v16[6] = *(_QWORD *)(a2 + 16);
      v16[1] = *(_QWORD *)(a2 + 32);
      v16[8] = *(_QWORD *)(a2 + 48);
      v16[3] = *(_QWORD *)(a2 + 48);
      *((_DWORD *)v16 + 4) = *(_DWORD *)(a2 + 40);
      v16[5] = 1LL;
      *v16 = 0LL;
      *((_DWORD *)v16 + 18) = 0;
      v20 = *(_QWORD *)(a2 + 56);
      v16[12] = v20;
      *((_DWORD *)v16 + 26) = v6;
      v21 = *(_DWORD *)(a2 + 24);
      if ( v21 )
      {
        if ( (v21 & 1) != 0 )
        {
          v19 = 2;
          *(_DWORD *)(v18 + 72) = 2;
        }
        if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
        {
          v19 |= 4u;
          *(_DWORD *)(v18 + 72) = v19;
        }
        if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
        {
          *(_DWORD *)(v18 + 72) = v19 | 8;
          *(_QWORD *)(v18 + 32) = *(_QWORD *)(a2 + 8);
        }
      }
      *(_QWORD *)(v18 + 80) = SpinLock;
      if ( v20 && Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipEtwTransferActivity(*(_QWORD *)(v18 + 96), (__int64)SpinLock, 10);
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v22 = (char *)TimerTable + 240 * (unsigned int)v6;
        v94 = *(HANDLE *)&SharedUserData.InterruptTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v22 + 3) )
        {
          *((_QWORD *)v22 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * (unsigned int)v6);
          *((_QWORD *)v22 + 3) = v94;
        }
        v23 = *((_QWORD *)v22 + 2);
      }
      else
      {
        v23 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v24 = v23 / 0x3E8;
      if ( SpinLock[57] )
      {
        v25 = a3;
        *(_QWORD *)SpinLock[58] = v18;
        SpinLock[58] = v18;
        SpinLock[56] += *(_QWORD *)(v18 + 64);
        v26 = SpinLock[56];
      }
      else
      {
        v33 = *((_DWORD *)SpinLock + 116);
        if ( v33 && v33 - (int)v24 < 0 )
        {
          v34 = *((_DWORD *)SpinLock + 28);
          v35 = *((_BYTE *)SpinLock + 752);
          if ( v34 < 4 )
          {
            v17 = *((unsigned __int16 *)SpinLock + 390) << v35;
          }
          else
          {
            v36 = *((unsigned __int16 *)SpinLock + 389);
            v37 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v36 <= v37 )
            {
              v36 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v17 = v36 << v35;
            if ( v37 + 56 > (unsigned int)v17 )
            {
              v17 = v37 + 56;
            }
          }
          v38 = *((_DWORD *)SpinLock + 193);
          if ( v38 - 1 > 0xFFFFFFFD || (v49 = *((_DWORD *)SpinLock + 187), v38 >= v49 + (int)v17) )
          {
            if ( v34 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v51 = *((_DWORD *)SpinLock + 187);
              if ( (unsigned int)(v51 + v17) > 0x5208 )
              {
                v17 = (unsigned int)(21000 - v51);
              }
            }
          }
          else
          {
            v17 = v38 - v49;
          }
          if ( (unsigned int)v17 > 0xEA60 )
          {
            v17 = 60000LL;
          }
          LODWORD(v93) = v17;
          if ( (int)v24 - v33 > (unsigned int)(v17 + 10) )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            v45 = *((_DWORD *)SpinLock + 49);
            v92 = v45;
            if ( (*((_WORD *)SpinLock + 402) & 0x200) != 0 )
            {
              v46 = SpinLock[99] & 7;
              if ( v46 != 1 && (v47 = v46 - 2) != 0 && (v48 = v47 - 3) != 0 )
              {
                if ( v48 == 1 )
                {
                  Bbr2OnCWndEvent((unsigned int *)SpinLock);
                  v17 = (unsigned int)v93;
                }
              }
              else
              {
                SpinLock[26] += (unsigned int)(v24 - v33);
              }
              v45 = v92;
            }
            if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
            {
              v87 = *((_DWORD *)SpinLock + 116);
              LODWORD(v85) = v24;
              LODWORD(v84) = v6;
              LODWORD(v82) = *((_DWORD *)SpinLock + 49);
              LODWORD(BugCheckParameter4) = v45;
              v96 = (unsigned __int64)SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_IDLE_END,
                (const GUID *)&v96,
                SpinLock,
                BugCheckParameter4,
                v82,
                v84,
                v85,
                v87,
                v17);
            }
            if ( (*((_BYTE *)SpinLock + 796) & 2) != 0
              && *((_DWORD *)SpinLock + 49) > *((_DWORD *)SpinLock + 44)
                                            * (unsigned int)*((unsigned __int16 *)SpinLock + 391) )
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
              {
                LODWORD(v88) = (_DWORD)v93;
                LODWORD(v86) = *((_DWORD *)SpinLock + 116);
                LODWORD(v85) = v24;
                LODWORD(v84) = v6;
                LODWORD(v82) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 49);
                v96 = (unsigned __int64)SpinLock;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_CWND_RESTART,
                  (const GUID *)&v96,
                  SpinLock,
                  BugCheckParameter4,
                  v82,
                  v84,
                  v85,
                  v86,
                  v88);
              }
              *((_DWORD *)SpinLock + 49) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            }
          }
        }
        v39 = *((_DWORD *)SpinLock + 28) == 2;
        v25 = a3;
        SpinLock[57] = v18;
        SpinLock[58] = v18;
        v26 = *(_QWORD *)(v18 + 64);
        SpinLock[56] = v26;
        if ( v39 && !a3 )
        {
          *((_WORD *)SpinLock + 64) &= ~0x200u;
        }
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236825 & 0x40) != 0 )
      {
        v52 = *(_DWORD *)(a2 + 48);
        v53 = L"injected";
        v54 = v26 + *((_DWORD *)SpinLock + 34) - v52;
        v55 = *((_DWORD *)SpinLock + 178) >> 3;
        v96 = (unsigned __int64)SpinLock;
        if ( !v25 )
        {
          v53 = L"posted";
        }
        LODWORD(v85) = v26;
        LODWORD(v84) = v54;
        LODWORD(v82) = v52;
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)v53,
          (const GUID *)&v96,
          SpinLock,
          v53,
          v82,
          v84,
          v85,
          *(_QWORD *)(a2 + 56),
          SpinLock[50],
          SpinLock[52],
          SpinLock[54],
          *((_DWORD *)SpinLock + 49),
          v55,
          *((_DWORD *)SpinLock + 281),
          *((_DWORD *)SpinLock + 283),
          *((_DWORD *)SpinLock + 284));
      }
      v27 = *(_QWORD *)(SpinLock[3] + 128);
      *(_QWORD *)(v27 + 192 * v6 + 88) += *(_QWORD *)(v18 + 64);
      if ( !SpinLock[5] || *((_WORD *)SpinLock + 406) )
      {
LABEL_35:
        *(_DWORD *)(v18 + 88) = v24;
        if ( SpinLock[57] == SpinLock[58] )
        {
          SpinLock[59] = v18;
          SpinLock[60] = *(_QWORD *)(v18 + 24);
          SpinLock[61] = *(_QWORD *)(v18 + 8);
          *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v18 + 16);
        }
        else
        {
          if ( !SpinLock[59] )
          {
            SpinLock[59] = v18;
            SpinLock[60] = *(_QWORD *)(v18 + 24);
            SpinLock[61] = *(_QWORD *)(v18 + 8);
            *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v18 + 16);
          }
          if ( (*((_BYTE *)SpinLock + 793) & 0x20) == 0 && (*(_BYTE *)(v18 + 72) & 4) == 0 )
          {
            v40 = SpinLock[56] - (unsigned int)(*((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34));
            if ( *((unsigned int *)SpinLock + 44) > v40 && v40 < (unsigned __int64)*((unsigned int *)SpinLock + 41) >> 1 )
            {
              v28 = 0;
              goto LABEL_38;
            }
          }
        }
        v28 = 1;
LABEL_38:
        if ( (*(_DWORD *)(v18 + 72) & 2) != 0 )
        {
          v28 = 1;
          *((_DWORD *)SpinLock + 37) = *((_DWORD *)SpinLock + 34)
                                     + *((_DWORD *)SpinLock + 112)
                                     - (*((_BYTE *)SpinLock + 793) >> 7);
          v58 = *((_DWORD *)SpinLock + 30);
          if ( (v58 & 0x800) == 0 )
          {
            *((_DWORD *)SpinLock + 30) = v58 | 0x1800;
          }
        }
        if ( (SpinLock[97] & 8) != 0 )
        {
          v59 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v60 = *(_QWORD *)(SpinLock[116] + 24);
          if ( *(_DWORD *)(v60 + 4) < v59 )
          {
            *(_DWORD *)(v60 + 4) = v59;
          }
        }
        if ( v28 && !a6 )
        {
          v29 = *((_DWORD *)SpinLock + 30);
          if ( (v29 & 0x100000) != 0 )
          {
            *(_BYTE *)SpinLock[69] |= 8u;
          }
          else
          {
            if ( (v29 & 0x200000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              {
                __fastfail(0xEu);
              }
              TcpTcbSend(SpinLock, *v8, v6, v24);
              TcpDereferenceTcb((__int64)SpinLock);
              goto LABEL_46;
            }
            **(_BYTE **)SpinLock[82] |= 8u;
          }
        }
        goto LABEL_92;
      }
      if ( SpinLock[56] == *(_QWORD *)(v18 + 64) )
      {
        if ( (*((_BYTE *)SpinLock + 804) & 0x20) == 0 )
        {
LABEL_140:
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
          {
            *((_WORD *)SpinLock + 402) |= 0x20u;
          }
          goto LABEL_35;
        }
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v27, 192 * v6, v17) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
      }
      if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
      {
        goto LABEL_35;
      }
      goto LABEL_140;
    }
    KeReleaseSpinLock(SpinLock, *v8);
    v31 = -1073741801;
  }
LABEL_47:
  if ( v95 )
  {
    LOBYTE(v30) = 1;
    NetioDereferenceNetBufferList(v95, v30);
  }
  return v31;
}
