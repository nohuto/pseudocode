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
  unsigned int v27; // ebx
  int v29; // r9d
  int v30; // r10d
  char v31; // r11
  unsigned int v32; // r8d
  unsigned int v33; // edx
  unsigned int v34; // r8d
  unsigned int v35; // ecx
  bool v36; // zf
  unsigned __int64 v37; // rdx
  __int64 v38; // rbx
  int v39; // esi
  __int64 v40; // rax
  KIRQL v41; // dl
  int v42; // edx
  int v43; // edx
  int v44; // edx
  int v45; // edx
  int v46; // edx
  int v47; // eax
  int v48; // ecx
  int v49; // r9d
  const wchar_t *v50; // rdx
  int v51; // r8d
  int v52; // ecx
  __int64 BindingHandleByTcb; // rax
  int v54; // ecx
  int v55; // eax
  unsigned int v56; // r8d
  __int64 v57; // rcx
  int v58; // ebx
  int v59; // ebx
  int v60; // r14d
  _KPROCESS *v61; // rcx
  HANDLE ProcessId; // rax
  KSPIN_LOCK v63; // r9
  char v64; // r13
  SCOPE_ID v65; // edx
  const IN_ADDR *v66; // r9
  __int16 v67; // cx
  IN_ADDR *v68; // rax
  _KPROCESS *v69; // rcx
  __int64 v70; // r12
  char ProcessStartKey; // r15
  int v72; // esi
  int v73; // r14d
  int v74; // ebx
  __int64 v75; // r8
  IN_ADDR *v76; // rax
  __int64 v77; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  __int64 v79; // [rsp+28h] [rbp-91h]
  USHORT v80; // [rsp+28h] [rbp-91h]
  __int64 v81; // [rsp+30h] [rbp-89h]
  __int64 v82; // [rsp+38h] [rbp-81h]
  __int64 v83; // [rsp+40h] [rbp-79h]
  int v84; // [rsp+40h] [rbp-79h]
  __int64 v85; // [rsp+48h] [rbp-71h]
  KIRQL v87; // [rsp+91h] [rbp-28h] BYREF
  char v88[2]; // [rsp+92h] [rbp-27h] BYREF
  int v89; // [rsp+94h] [rbp-25h]
  KIRQL *v90; // [rsp+98h] [rbp-21h]
  HANDLE v91; // [rsp+A0h] [rbp-19h]
  __int64 v92; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int128 v93; // [rsp+B0h] [rbp-9h] BYREF

  v90 = a4;
  v8 = a4;
  v87 = 0;
  v92 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppNppEvaluationHelper();
  }
  if ( !v8 )
  {
    v8 = &v87;
    v90 = &v87;
    v87 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v11 = v87;
    if ( !a3 )
    {
      v12 = *((_DWORD *)SpinLock + 28);
      if ( ((v12 - 3) & 0xFFFFFFFA) == 0 && v12 != 8 )
      {
        goto LABEL_8;
      }
      v54 = *((_DWORD *)SpinLock + 30);
      if ( (v54 & 0x100) != 0 )
      {
        v27 = -1073741299;
      }
      else
      {
        v27 = -1073741436;
        if ( (v54 & 0x200) != 0 )
        {
          v27 = -1073741247;
        }
      }
LABEL_126:
      v41 = v11;
LABEL_89:
      KeReleaseSpinLock(SpinLock, v41);
      goto LABEL_47;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v47 = *((_DWORD *)SpinLock + 28), (unsigned int)(v47 - 2) > 2) && v47 != 7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, SpinLock);
      }
      v27 = -1073741436;
      goto LABEL_126;
    }
  }
LABEL_8:
  if ( (*((_BYTE *)SpinLock + 804) & 8) != 0 )
  {
    v27 = -1073741436;
    KeReleaseSpinLock(SpinLock, *v8);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 0x10) != 0 )
    {
      v93 = (unsigned __int64)SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SILENTMODE,
        (const GUID *)&v93,
        SpinLock,
        1,
        a2);
    }
  }
  else
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      v40 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL);
      if ( *(_BYTE *)(v40 + 88) )
      {
        LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
        v27 = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v40 + 10);
        if ( unk_140236828 < 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v58 = *((_DWORD *)SpinLock + 30);
          v93 = 0LL;
          v59 = v58 & 8;
          if ( v59 )
          {
            v60 = 23;
          }
          else
          {
            v60 = *(unsigned __int16 *)(SpinLock[3] + 24);
          }
          v61 = (_KPROCESS *)SpinLock[106];
          v89 = v60;
          ProcessId = PsGetProcessId(v61);
          v63 = SpinLock[4];
          v64 = v59 != 0;
          v80 = *((_WORD *)SpinLock + 59);
          v65.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v63 + 8);
          v66 = *(const IN_ADDR **)(v63 + 16);
          v67 = *(_WORD *)(SpinLock[3] + 24);
          v91 = ProcessId;
          v68 = InetFormatSockAddrAtDispatchLevel(v67, v59 != 0, 1, v66, v65, v80);
          v69 = (_KPROCESS *)SpinLock[106];
          v70 = (__int64)v68;
          v93 = (unsigned __int64)SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v69);
          v72 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL) + 8LL);
          v73 = SOCKADDR_SIZE(v60);
          v74 = SOCKADDR_SIZE(v89);
          v76 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v64, v75, *((_WORD *)SpinLock + 58));
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v77,
            (const GUID *)&v93,
            1,
            (char)SpinLock,
            v74,
            (__int64)v76,
            v73,
            v70,
            v85,
            (char)v91,
            v72,
            ProcessStartKey);
          v8 = v90;
          v27 = -1073741634;
        }
        v41 = *v8;
        goto LABEL_89;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (SpinLock[101] & 0x100) != 0 && a5 )
    {
      v38 = SpinLock[113];
      v88[0] = 0;
      if ( (*(_DWORD *)(v38 + 48) & 0x200) != 0 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)v38);
      }
      if ( (int)v6 < 0 )
      {
        v39 = 0;
      }
      else
      {
        v39 = WfpStreamInspectSend(v38, a2, (__int64)v88, (__int64)&v92);
      }
      if ( dword_14022C424 )
      {
        v93 = 0LL;
        if ( (unk_14023682C & 8) != 0 )
        {
          *(_QWORD *)&v93 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v93,
            SpinLock,
            v38,
            0,
            v39,
            v6);
        }
      }
      if ( v88[0] )
      {
        *((_DWORD *)SpinLock + 202) &= ~0x100u;
      }
      if ( v39 != 1 )
      {
        if ( v39 != 2 || *((_DWORD *)SpinLock + 28) != 2 )
        {
          KeReleaseSpinLock(SpinLock, *v8);
          if ( v39 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock);
            v27 = -1073741790;
            goto LABEL_47;
          }
LABEL_46:
          v27 = 259;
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
        v91 = *(HANDLE *)&SharedUserData.InterruptTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v19 + 3) )
        {
          *((_QWORD *)v19 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * (unsigned int)v6);
          *((_QWORD *)v19 + 3) = v91;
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
        v29 = *((_DWORD *)SpinLock + 116);
        if ( v29 && v29 - (int)v21 < 0 )
        {
          v30 = *((_DWORD *)SpinLock + 28);
          v31 = *((_BYTE *)SpinLock + 752);
          if ( v30 < 4 )
          {
            v34 = *((unsigned __int16 *)SpinLock + 390) << v31;
          }
          else
          {
            v32 = *((unsigned __int16 *)SpinLock + 389);
            v33 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v32 <= v33 )
            {
              v32 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v34 = v32 << v31;
            if ( v33 + 56 > v34 )
            {
              v34 = v33 + 56;
            }
          }
          v35 = *((_DWORD *)SpinLock + 193);
          if ( v35 - 1 > 0xFFFFFFFD || (v46 = *((_DWORD *)SpinLock + 187), v35 >= v46 + v34) )
          {
            if ( v30 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v48 = *((_DWORD *)SpinLock + 187);
              if ( v48 + v34 > 0x5208 )
              {
                v34 = 21000 - v48;
              }
            }
          }
          else
          {
            v34 = v35 - v46;
          }
          if ( v34 > 0xEA60 )
          {
            v34 = 60000;
          }
          LODWORD(v90) = v34;
          if ( (int)v21 - v29 > v34 + 10 )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            v42 = *((_DWORD *)SpinLock + 49);
            v89 = v42;
            if ( (*((_WORD *)SpinLock + 402) & 0x200) != 0 )
            {
              v43 = SpinLock[99] & 7;
              if ( v43 != 1 && (v44 = v43 - 2) != 0 && (v45 = v44 - 3) != 0 )
              {
                if ( v45 == 1 )
                {
                  Bbr2OnCWndEvent((unsigned int *)SpinLock);
                  v34 = (unsigned int)v90;
                }
              }
              else
              {
                SpinLock[26] += (unsigned int)(v21 - v29);
              }
              v42 = v89;
            }
            if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
            {
              v84 = *((_DWORD *)SpinLock + 116);
              LODWORD(v82) = v21;
              LODWORD(v81) = v6;
              LODWORD(v79) = *((_DWORD *)SpinLock + 49);
              LODWORD(BugCheckParameter4) = v42;
              v93 = (unsigned __int64)SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_IDLE_END,
                (const GUID *)&v93,
                SpinLock,
                BugCheckParameter4,
                v79,
                v81,
                v82,
                v84,
                v34);
            }
            if ( (*((_BYTE *)SpinLock + 796) & 2) != 0
              && *((_DWORD *)SpinLock + 49) > *((_DWORD *)SpinLock + 44)
                                            * (unsigned int)*((unsigned __int16 *)SpinLock + 391) )
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
              {
                LODWORD(v85) = (_DWORD)v90;
                LODWORD(v83) = *((_DWORD *)SpinLock + 116);
                LODWORD(v82) = v21;
                LODWORD(v81) = v6;
                LODWORD(v79) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 49);
                v93 = (unsigned __int64)SpinLock;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_CWND_RESTART,
                  (const GUID *)&v93,
                  SpinLock,
                  BugCheckParameter4,
                  v79,
                  v81,
                  v82,
                  v83,
                  v85);
              }
              *((_DWORD *)SpinLock + 49) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            }
          }
        }
        v36 = *((_DWORD *)SpinLock + 28) == 2;
        v22 = a3;
        SpinLock[57] = v15;
        SpinLock[58] = v15;
        v23 = *(_QWORD *)(v15 + 64);
        SpinLock[56] = v23;
        if ( v36 && !a3 )
        {
          *((_WORD *)SpinLock + 64) &= ~0x200u;
        }
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236825 & 0x40) != 0 )
      {
        v49 = *(_DWORD *)(a2 + 48);
        v50 = L"injected";
        v51 = v23 + *((_DWORD *)SpinLock + 34) - v49;
        v52 = *((_DWORD *)SpinLock + 178) >> 3;
        v93 = (unsigned __int64)SpinLock;
        if ( !v22 )
        {
          v50 = L"posted";
        }
        LODWORD(v82) = v23;
        LODWORD(v81) = v51;
        LODWORD(v79) = v49;
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)v50,
          (const GUID *)&v93,
          SpinLock,
          v50,
          v79,
          v81,
          v82,
          *(_QWORD *)(a2 + 56),
          SpinLock[50],
          SpinLock[52],
          SpinLock[54],
          *((_DWORD *)SpinLock + 49),
          v52,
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
            v37 = SpinLock[56] - (unsigned int)(*((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34));
            if ( *((unsigned int *)SpinLock + 44) > v37 && v37 < (unsigned __int64)*((unsigned int *)SpinLock + 41) >> 1 )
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
          v55 = *((_DWORD *)SpinLock + 30);
          if ( (v55 & 0x800) == 0 )
          {
            *((_DWORD *)SpinLock + 30) = v55 | 0x1800;
          }
        }
        if ( (SpinLock[97] & 8) != 0 )
        {
          v56 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v57 = *(_QWORD *)(SpinLock[116] + 24);
          if ( *(_DWORD *)(v57 + 4) < v56 )
          {
            *(_DWORD *)(v57 + 4) = v56;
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
              TcpDereferenceTcb((__int64)SpinLock);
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
    v27 = -1073741801;
  }
LABEL_47:
  if ( v92 )
  {
    LOBYTE(v26) = 1;
    NetioDereferenceNetBufferList(v92, v26);
  }
  return v27;
}
