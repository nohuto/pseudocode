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
  KIRQL v11; // si
  int v12; // ecx
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rax
  KSPIN_LOCK v15; // rsi
  int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  char *v19; // rbx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  char v22; // r10
  KSPIN_LOCK v23; // r11
  char v24; // dl
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned int v28; // ebx
  int v30; // r9d
  int v31; // r10d
  char v32; // r11
  unsigned int v33; // r8d
  unsigned int v34; // edx
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  bool v37; // zf
  unsigned __int64 v38; // rdx
  __int64 v39; // rbx
  int v40; // esi
  __int64 v41; // rax
  KIRQL v42; // dl
  int v43; // edx
  int v44; // edx
  int v45; // edx
  int v46; // edx
  int v47; // edx
  int v48; // eax
  int v49; // ecx
  int v50; // r9d
  const wchar_t *v51; // rdx
  int v52; // r8d
  int v53; // ecx
  __int64 BindingHandleByTcb; // rax
  int v55; // ecx
  int v56; // eax
  unsigned int v57; // r8d
  __int64 v58; // rcx
  int v59; // ebx
  int v60; // ebx
  int v61; // r14d
  _KPROCESS *v62; // rcx
  HANDLE ProcessId; // rax
  KSPIN_LOCK v64; // r9
  char v65; // r13
  SCOPE_ID v66; // edx
  const IN_ADDR *v67; // r9
  __int16 v68; // cx
  IN_ADDR *v69; // rax
  _KPROCESS *v70; // rcx
  __int64 v71; // r12
  char ProcessStartKey; // r15
  int v73; // esi
  int v74; // r14d
  int v75; // ebx
  __int64 v76; // r8
  IN_ADDR *v77; // rax
  __int64 v78; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  __int64 v80; // [rsp+28h] [rbp-91h]
  USHORT v81; // [rsp+28h] [rbp-91h]
  __int64 v82; // [rsp+30h] [rbp-89h]
  __int64 v83; // [rsp+38h] [rbp-81h]
  __int64 v84; // [rsp+40h] [rbp-79h]
  int v85; // [rsp+40h] [rbp-79h]
  __int64 v86; // [rsp+48h] [rbp-71h]
  KIRQL v88; // [rsp+91h] [rbp-28h] BYREF
  char v89[2]; // [rsp+92h] [rbp-27h] BYREF
  int v90; // [rsp+94h] [rbp-25h]
  KIRQL *v91; // [rsp+98h] [rbp-21h]
  HANDLE v92; // [rsp+A0h] [rbp-19h]
  __int64 v93; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int128 v94; // [rsp+B0h] [rbp-9h] BYREF

  v91 = a4;
  v8 = a4;
  v88 = 0;
  v93 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppNppEvaluationHelper();
  }
  if ( !v8 )
  {
    v8 = &v88;
    v91 = &v88;
    v88 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v11 = v88;
    if ( !a3 )
    {
      v12 = *((_DWORD *)SpinLock + 28);
      if ( ((v12 - 3) & 0xFFFFFFFA) == 0 && v12 != 8 )
      {
        goto LABEL_8;
      }
      v55 = *((_DWORD *)SpinLock + 30);
      if ( (v55 & 0x100) != 0 )
      {
        v28 = -1073741299;
      }
      else
      {
        v28 = -1073741436;
        if ( (v55 & 0x200) != 0 )
        {
          v28 = -1073741247;
        }
      }
LABEL_126:
      v42 = v11;
LABEL_89:
      KeReleaseSpinLock(SpinLock, v42);
      goto LABEL_47;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v48 = *((_DWORD *)SpinLock + 28), (unsigned int)(v48 - 2) > 2) && v48 != 7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, SpinLock);
      }
      v28 = -1073741436;
      goto LABEL_126;
    }
  }
LABEL_8:
  if ( (*((_BYTE *)SpinLock + 804) & 8) != 0 )
  {
    v28 = -1073741436;
    KeReleaseSpinLock(SpinLock, *v8);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 0x10) != 0 )
    {
      v94 = (unsigned __int64)SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SILENTMODE,
        (const GUID *)&v94,
        SpinLock,
        1,
        a2);
    }
  }
  else
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      v41 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL);
      if ( *(_BYTE *)(v41 + 88) )
      {
        LODWORD(v41) = HIDWORD(KeGetPcr()[1].LockArray);
        v28 = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v41 + 10);
        if ( unk_140236828 < 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v59 = *((_DWORD *)SpinLock + 30);
          v94 = 0LL;
          v60 = v59 & 8;
          if ( v60 )
          {
            v61 = 23;
          }
          else
          {
            v61 = *(unsigned __int16 *)(SpinLock[3] + 24);
          }
          v62 = (_KPROCESS *)SpinLock[106];
          v90 = v61;
          ProcessId = PsGetProcessId(v62);
          v64 = SpinLock[4];
          v65 = v60 != 0;
          v81 = *((_WORD *)SpinLock + 59);
          v66.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v64 + 8);
          v67 = *(const IN_ADDR **)(v64 + 16);
          v68 = *(_WORD *)(SpinLock[3] + 24);
          v92 = ProcessId;
          v69 = InetFormatSockAddrAtDispatchLevel(v68, v60 != 0, 1, v67, v66, v81);
          v70 = (_KPROCESS *)SpinLock[106];
          v71 = (__int64)v69;
          v94 = (unsigned __int64)SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v70);
          v73 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL) + 8LL);
          v74 = SOCKADDR_SIZE(v61);
          v75 = SOCKADDR_SIZE(v90);
          v77 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v65, v76, *((_WORD *)SpinLock + 58));
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v78,
            (const GUID *)&v94,
            1,
            (char)SpinLock,
            v75,
            (__int64)v77,
            v74,
            v71,
            v86,
            (char)v92,
            v73,
            ProcessStartKey);
          v8 = v91;
          v28 = -1073741634;
        }
        v42 = *v8;
        goto LABEL_89;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (SpinLock[101] & 0x100) != 0 && a5 )
    {
      v39 = SpinLock[113];
      v89[0] = 0;
      if ( (*(_DWORD *)(v39 + 48) & 0x200) != 0 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)v39);
      }
      if ( (int)v6 < 0 )
      {
        v40 = 0;
      }
      else
      {
        v40 = WfpStreamInspectSend(v39, a2, (__int64)v89, (__int64)&v93);
      }
      if ( dword_14022C424 )
      {
        v94 = 0LL;
        if ( (unk_14023682C & 8) != 0 )
        {
          *(_QWORD *)&v94 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v94,
            SpinLock,
            v39,
            0,
            v40,
            v6);
        }
      }
      if ( v89[0] )
      {
        *((_DWORD *)SpinLock + 202) &= ~0x100u;
      }
      if ( v40 != 1 )
      {
        if ( v40 != 2 || *((_DWORD *)SpinLock + 28) != 2 )
        {
          KeReleaseSpinLock(SpinLock, *v8);
          if ( v40 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock, v27);
            v28 = -1073741790;
            goto LABEL_47;
          }
LABEL_46:
          v28 = 259;
          goto LABEL_47;
        }
        *((_WORD *)SpinLock + 64) &= ~0x200u;
LABEL_92:
        KeReleaseSpinLock(SpinLock, *v8);
        goto LABEL_46;
      }
    }
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = ((unsigned __int64)(unsigned int)(v6 + 1) << 7) + TcpSendRequestPool;
    if ( !*(_BYTE *)(v13 + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v13 + 64);
    }
    v14 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 64));
    v15 = (KSPIN_LOCK)v14;
    if ( v14 )
    {
      v16 = 0;
      v14[4] = *(_QWORD *)a2;
      v14[6] = *(_QWORD *)(a2 + 16);
      v14[1] = *(_QWORD *)(a2 + 32);
      v14[8] = *(_QWORD *)(a2 + 48);
      v14[3] = *(_QWORD *)(a2 + 48);
      *((_DWORD *)v14 + 4) = *(_DWORD *)(a2 + 40);
      v14[5] = 1LL;
      *v14 = 0LL;
      *((_DWORD *)v14 + 18) = 0;
      v17 = *(_QWORD *)(a2 + 56);
      v14[12] = v17;
      *((_DWORD *)v14 + 26) = v6;
      v18 = *(_DWORD *)(a2 + 24);
      if ( v18 )
      {
        if ( (v18 & 1) != 0 )
        {
          v16 = 2;
          *(_DWORD *)(v15 + 72) = 2;
        }
        if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
        {
          v16 |= 4u;
          *(_DWORD *)(v15 + 72) = v16;
        }
        if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
        {
          *(_DWORD *)(v15 + 72) = v16 | 8;
          *(_QWORD *)(v15 + 32) = *(_QWORD *)(a2 + 8);
        }
      }
      *(_QWORD *)(v15 + 80) = SpinLock;
      if ( v17 && Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipEtwTransferActivity(*(_QWORD *)(v15 + 96), (__int64)SpinLock, 10);
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v19 = (char *)TimerTable + 240 * (unsigned int)v6;
        v92 = *(HANDLE *)&SharedUserData.InterruptTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v19 + 3) )
        {
          *((_QWORD *)v19 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * (unsigned int)v6);
          *((_QWORD *)v19 + 3) = v92;
        }
        v20 = *((_QWORD *)v19 + 2);
      }
      else
      {
        v20 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v21 = v20 / 0x3E8;
      if ( SpinLock[57] )
      {
        v22 = a3;
        *(_QWORD *)SpinLock[58] = v15;
        SpinLock[58] = v15;
        SpinLock[56] += *(_QWORD *)(v15 + 64);
        v23 = SpinLock[56];
      }
      else
      {
        v30 = *((_DWORD *)SpinLock + 116);
        if ( v30 && v30 - (int)v21 < 0 )
        {
          v31 = *((_DWORD *)SpinLock + 28);
          v32 = *((_BYTE *)SpinLock + 752);
          if ( v31 < 4 )
          {
            v35 = *((unsigned __int16 *)SpinLock + 390) << v32;
          }
          else
          {
            v33 = *((unsigned __int16 *)SpinLock + 389);
            v34 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v33 <= v34 )
            {
              v33 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v35 = v33 << v32;
            if ( v34 + 56 > v35 )
            {
              v35 = v34 + 56;
            }
          }
          v36 = *((_DWORD *)SpinLock + 193);
          if ( v36 - 1 > 0xFFFFFFFD || (v47 = *((_DWORD *)SpinLock + 187), v36 >= v47 + v35) )
          {
            if ( v31 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v49 = *((_DWORD *)SpinLock + 187);
              if ( v49 + v35 > 0x5208 )
              {
                v35 = 21000 - v49;
              }
            }
          }
          else
          {
            v35 = v36 - v47;
          }
          if ( v35 > 0xEA60 )
          {
            v35 = 60000;
          }
          LODWORD(v91) = v35;
          if ( (int)v21 - v30 > v35 + 10 )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            v43 = *((_DWORD *)SpinLock + 49);
            v90 = v43;
            if ( (*((_WORD *)SpinLock + 402) & 0x200) != 0 )
            {
              v44 = SpinLock[99] & 7;
              if ( v44 != 1 && (v45 = v44 - 2) != 0 && (v46 = v45 - 3) != 0 )
              {
                if ( v46 == 1 )
                {
                  Bbr2OnCWndEvent((unsigned int *)SpinLock);
                  v35 = (unsigned int)v91;
                }
              }
              else
              {
                SpinLock[26] += (unsigned int)(v21 - v30);
              }
              v43 = v90;
            }
            if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
            {
              v85 = *((_DWORD *)SpinLock + 116);
              LODWORD(v83) = v21;
              LODWORD(v82) = v6;
              LODWORD(v80) = *((_DWORD *)SpinLock + 49);
              LODWORD(BugCheckParameter4) = v43;
              v94 = (unsigned __int64)SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_IDLE_END,
                (const GUID *)&v94,
                SpinLock,
                BugCheckParameter4,
                v80,
                v82,
                v83,
                v85,
                v35);
            }
            if ( (*((_BYTE *)SpinLock + 796) & 2) != 0
              && *((_DWORD *)SpinLock + 49) > *((_DWORD *)SpinLock + 44)
                                            * (unsigned int)*((unsigned __int16 *)SpinLock + 391) )
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
              {
                LODWORD(v86) = (_DWORD)v91;
                LODWORD(v84) = *((_DWORD *)SpinLock + 116);
                LODWORD(v83) = v21;
                LODWORD(v82) = v6;
                LODWORD(v80) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 49);
                v94 = (unsigned __int64)SpinLock;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_CWND_RESTART,
                  (const GUID *)&v94,
                  SpinLock,
                  BugCheckParameter4,
                  v80,
                  v82,
                  v83,
                  v84,
                  v86);
              }
              *((_DWORD *)SpinLock + 49) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            }
          }
        }
        v37 = *((_DWORD *)SpinLock + 28) == 2;
        v22 = a3;
        SpinLock[57] = v15;
        SpinLock[58] = v15;
        v23 = *(_QWORD *)(v15 + 64);
        SpinLock[56] = v23;
        if ( v37 && !a3 )
        {
          *((_WORD *)SpinLock + 64) &= ~0x200u;
        }
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236825 & 0x40) != 0 )
      {
        v50 = *(_DWORD *)(a2 + 48);
        v51 = L"injected";
        v52 = v23 + *((_DWORD *)SpinLock + 34) - v50;
        v53 = *((_DWORD *)SpinLock + 178) >> 3;
        v94 = (unsigned __int64)SpinLock;
        if ( !v22 )
        {
          v51 = L"posted";
        }
        LODWORD(v83) = v23;
        LODWORD(v82) = v52;
        LODWORD(v80) = v50;
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)v51,
          (const GUID *)&v94,
          SpinLock,
          v51,
          v80,
          v82,
          v83,
          *(_QWORD *)(a2 + 56),
          SpinLock[50],
          SpinLock[52],
          SpinLock[54],
          *((_DWORD *)SpinLock + 49),
          v53,
          *((_DWORD *)SpinLock + 281),
          *((_DWORD *)SpinLock + 283),
          *((_DWORD *)SpinLock + 284));
      }
      *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192 * v6 + 88) += *(_QWORD *)(v15 + 64);
      if ( !SpinLock[5] || *((_WORD *)SpinLock + 406) )
      {
LABEL_35:
        *(_DWORD *)(v15 + 88) = v21;
        if ( SpinLock[57] == SpinLock[58] )
        {
          SpinLock[59] = v15;
          SpinLock[60] = *(_QWORD *)(v15 + 24);
          SpinLock[61] = *(_QWORD *)(v15 + 8);
          *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v15 + 16);
        }
        else
        {
          if ( !SpinLock[59] )
          {
            SpinLock[59] = v15;
            SpinLock[60] = *(_QWORD *)(v15 + 24);
            SpinLock[61] = *(_QWORD *)(v15 + 8);
            *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v15 + 16);
          }
          if ( (*((_BYTE *)SpinLock + 793) & 0x20) == 0 && (*(_BYTE *)(v15 + 72) & 4) == 0 )
          {
            v38 = SpinLock[56] - (unsigned int)(*((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34));
            if ( *((unsigned int *)SpinLock + 44) > v38 && v38 < (unsigned __int64)*((unsigned int *)SpinLock + 41) >> 1 )
            {
              v24 = 0;
              goto LABEL_38;
            }
          }
        }
        v24 = 1;
LABEL_38:
        if ( (*(_DWORD *)(v15 + 72) & 2) != 0 )
        {
          v24 = 1;
          *((_DWORD *)SpinLock + 37) = *((_DWORD *)SpinLock + 34)
                                     + *((_DWORD *)SpinLock + 112)
                                     - (*((_BYTE *)SpinLock + 793) >> 7);
          v56 = *((_DWORD *)SpinLock + 30);
          if ( (v56 & 0x800) == 0 )
          {
            *((_DWORD *)SpinLock + 30) = v56 | 0x1800;
          }
        }
        if ( (SpinLock[97] & 8) != 0 )
        {
          v57 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v58 = *(_QWORD *)(SpinLock[116] + 24);
          if ( *(_DWORD *)(v58 + 4) < v57 )
          {
            *(_DWORD *)(v58 + 4) = v57;
          }
        }
        if ( v24 && !a6 )
        {
          v25 = *((_DWORD *)SpinLock + 30);
          if ( (v25 & 0x100000) != 0 )
          {
            *(_BYTE *)SpinLock[69] |= 8u;
          }
          else
          {
            if ( (v25 & 0x200000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              {
                __fastfail(0xEu);
              }
              TcpTcbSend(SpinLock, *v8, v6, v21);
              TcpDereferenceTcb((__int64)SpinLock, v26);
              goto LABEL_46;
            }
            **(_BYTE **)SpinLock[82] |= 8u;
          }
        }
        goto LABEL_92;
      }
      if ( SpinLock[56] == *(_QWORD *)(v15 + 64) )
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
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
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
    v28 = -1073741801;
  }
LABEL_47:
  if ( v93 )
  {
    LOBYTE(v27) = 1;
    NetioDereferenceNetBufferList(v93, v27);
  }
  return v28;
}
