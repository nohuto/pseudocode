/*
 * XREFs of TcpEnqueueTcbSend @ 0x140050E70
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     InetInspectInjectSend @ 0x14004F7F0 (InetInspectInjectSend.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x140050E30 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     OlmQueryBindingHandleByTcb @ 0x140033878 (OlmQueryBindingHandleByTcb.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x140033CEC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     Bbr2OnCWndEvent @ 0x14010D178 (Bbr2OnCWndEvent.c)
 *     McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer @ 0x1401114C4 (McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x14011A638 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpMppNppEvaluationHelper @ 0x1401686CC (TcpMppNppEvaluationHelper.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL *a4, char a5, char a6)
{
  __int64 v6; // r13
  KIRQL *v8; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // si
  unsigned __int64 v14; // rbx
  _QWORD *v15; // rax
  KSPIN_LOCK v16; // rsi
  int v17; // edx
  __int64 v18; // rcx
  int v19; // eax
  char *v20; // rbx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  char v23; // r10
  KSPIN_LOCK v24; // r11
  __int64 v25; // rcx
  char v26; // dl
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ebx
  int v31; // r9d
  int v32; // r10d
  char v33; // r11
  unsigned int v34; // r8d
  unsigned int v35; // edx
  unsigned int v36; // r8d
  unsigned int v37; // ecx
  bool v38; // zf
  unsigned __int64 v39; // rdx
  __int64 v40; // rbx
  int v41; // esi
  __int64 v42; // rax
  KIRQL v43; // dl
  int v44; // edx
  int v45; // edx
  int v46; // edx
  int v47; // edx
  int v48; // edx
  int v49; // eax
  int v50; // ecx
  int v51; // r9d
  const wchar_t *v52; // rdx
  int v53; // r8d
  int v54; // ecx
  __int64 BindingHandleByTcb; // rax
  int v56; // ecx
  int v57; // eax
  unsigned int v58; // r8d
  __int64 v59; // rcx
  int v60; // ebx
  int v61; // ebx
  int v62; // r14d
  struct _KPROCESS *v63; // rcx
  HANDLE ProcessId; // rax
  KSPIN_LOCK v65; // r9
  bool v66; // r13
  int v67; // edx
  __int64 v68; // r9
  int v69; // ecx
  __int64 v70; // rax
  KSPIN_LOCK v71; // rcx
  __int64 v72; // r12
  int v73; // r14d
  int v74; // ebx
  __int64 v75; // r8
  __int64 v76; // rax
  int v77; // edx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-99h]
  __int64 v79; // [rsp+28h] [rbp-91h]
  __int16 v80; // [rsp+28h] [rbp-91h]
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
  __int128 v93; // [rsp+B0h] [rbp-9h] BYREF

  v90 = a4;
  v8 = a4;
  v87 = 0;
  v92 = 0LL;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( !v8 )
  {
    v8 = &v87;
    v90 = &v87;
    v87 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v13 = v87;
    if ( !a3 )
    {
      v12 = *((unsigned int *)SpinLock + 28);
      if ( (((_DWORD)v12 - 3) & 0xFFFFFFFA) == 0 && (_DWORD)v12 != 8 )
        goto LABEL_8;
      v56 = *((_DWORD *)SpinLock + 30);
      if ( (v56 & 0x100) != 0 )
      {
        v29 = -1073741299;
      }
      else
      {
        v29 = -1073741436;
        if ( (v56 & 0x200) != 0 )
          v29 = -1073741247;
      }
LABEL_126:
      v43 = v13;
LABEL_89:
      KeReleaseSpinLock(SpinLock, v43);
      goto LABEL_47;
    }
    if ( (*((_DWORD *)SpinLock + 31) & 2) != 0
      || (v49 = *((_DWORD *)SpinLock + 28), v12 = (unsigned int)(v49 - 2), (unsigned int)v12 > 2) && v49 != 7 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, SpinLock);
      }
      v29 = -1073741436;
      goto LABEL_126;
    }
  }
LABEL_8:
  if ( (*((_BYTE *)SpinLock + 804) & 8) != 0 )
  {
    v29 = -1073741436;
    KeReleaseSpinLock(SpinLock, *v8);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 0x10) != 0 )
    {
      v93 = (unsigned __int64)SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)&v93,
        (_DWORD)SpinLock,
        1,
        a2);
    }
  }
  else
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12, v11) )
    {
      v42 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL);
      if ( *(_BYTE *)(v42 + 88) )
      {
        LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
        v29 = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v42 + 10);
        if ( byte_140236828 < 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v60 = *((_DWORD *)SpinLock + 30);
          v93 = 0LL;
          v61 = v60 & 8;
          if ( v61 )
            v62 = 23;
          else
            v62 = *(unsigned __int16 *)(SpinLock[3] + 24);
          v63 = (struct _KPROCESS *)SpinLock[106];
          v89 = v62;
          ProcessId = PsGetProcessId(v63);
          v65 = SpinLock[4];
          v66 = v61 != 0;
          v80 = *((_WORD *)SpinLock + 59);
          v67 = *(_DWORD *)(v65 + 8);
          v68 = *(_QWORD *)(v65 + 16);
          v69 = *(unsigned __int16 *)(SpinLock[3] + 24);
          v91 = ProcessId;
          v70 = InetFormatSockAddrAtDispatchLevel(v69, v61 != 0, 1, v68, v67, v80);
          v71 = SpinLock[106];
          v72 = v70;
          v93 = (unsigned __int64)SpinLock;
          PsGetProcessStartKey(v71);
          v73 = SOCKADDR_SIZE(v62);
          v74 = SOCKADDR_SIZE(v89);
          v76 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v66, v75, *((unsigned __int16 *)SpinLock + 58));
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            v77,
            (unsigned int)&v93,
            1,
            (char)SpinLock,
            v74,
            v76,
            v73,
            v72);
          v8 = v90;
          v29 = -1073741634;
        }
        v43 = *v8;
        goto LABEL_89;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      __fastfail(0xEu);
    if ( (SpinLock[101] & 0x100) != 0 && a5 )
    {
      v40 = SpinLock[113];
      v88[0] = 0;
      if ( (*(_DWORD *)(v40 + 48) & 0x200) != 0 )
        v6 = 0LL;
      else
        v6 = InitializeEndpointContextFromParentContext((unsigned __int16 *)v40);
      if ( (int)v6 < 0 )
        v41 = 0;
      else
        v41 = WfpStreamInspectSend(v40, a2, v88, &v92);
      if ( dword_14022C424 )
      {
        v93 = 0LL;
        if ( (byte_14023682C & 8) != 0 )
        {
          *(_QWORD *)&v93 = SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&INET_INSPECT,
            (__int64)&v93,
            (__int64)SpinLock,
            v40,
            0,
            v41,
            v6);
        }
      }
      if ( v88[0] )
        *((_DWORD *)SpinLock + 202) &= ~0x100u;
      if ( v41 != 1 )
      {
        if ( v41 != 2 || *((_DWORD *)SpinLock + 28) != 2 )
        {
          KeReleaseSpinLock(SpinLock, *v8);
          if ( v41 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock);
            v29 = -1073741790;
            goto LABEL_47;
          }
LABEL_46:
          v29 = 259;
          goto LABEL_47;
        }
        *((_WORD *)SpinLock + 64) &= ~0x200u;
LABEL_92:
        KeReleaseSpinLock(SpinLock, *v8);
        goto LABEL_46;
      }
    }
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    v14 = ((unsigned __int64)(unsigned int)(v6 + 1) << 7) + TcpSendRequestPool;
    if ( !*(_BYTE *)(v14 + 176) )
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v14 + 64);
    v15 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64));
    v16 = (KSPIN_LOCK)v15;
    if ( v15 )
    {
      v17 = 0;
      v15[4] = *(_QWORD *)a2;
      v15[6] = *(_QWORD *)(a2 + 16);
      v15[1] = *(_QWORD *)(a2 + 32);
      v15[8] = *(_QWORD *)(a2 + 48);
      v15[3] = *(_QWORD *)(a2 + 48);
      *((_DWORD *)v15 + 4) = *(_DWORD *)(a2 + 40);
      v15[5] = 1LL;
      *v15 = 0LL;
      *((_DWORD *)v15 + 18) = 0;
      v18 = *(_QWORD *)(a2 + 56);
      v15[12] = v18;
      *((_DWORD *)v15 + 26) = v6;
      v19 = *(_DWORD *)(a2 + 24);
      if ( v19 )
      {
        if ( (v19 & 1) != 0 )
        {
          v17 = 2;
          *(_DWORD *)(v16 + 72) = 2;
        }
        if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
        {
          v17 |= 4u;
          *(_DWORD *)(v16 + 72) = v17;
        }
        if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
        {
          *(_DWORD *)(v16 + 72) = v17 | 8;
          *(_QWORD *)(v16 + 32) = *(_QWORD *)(a2 + 8);
        }
      }
      *(_QWORD *)(v16 + 80) = SpinLock;
      if ( v18 && Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(*(_QWORD *)(v16 + 96), SpinLock, 10LL);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v20 = (char *)TimerTable + 240 * (unsigned int)v6;
        v91 = (HANDLE)MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v20 + 3) )
        {
          *((_QWORD *)v20 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * (unsigned int)v6);
          *((_QWORD *)v20 + 3) = v91;
        }
        v21 = *((_QWORD *)v20 + 2);
      }
      else
      {
        v21 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v22 = v21 / 0x3E8;
      if ( SpinLock[57] )
      {
        v23 = a3;
        *(_QWORD *)SpinLock[58] = v16;
        SpinLock[58] = v16;
        SpinLock[56] += *(_QWORD *)(v16 + 64);
        v24 = SpinLock[56];
      }
      else
      {
        v31 = *((_DWORD *)SpinLock + 116);
        if ( v31 && v31 - (int)v22 < 0 )
        {
          v32 = *((_DWORD *)SpinLock + 28);
          v33 = *((_BYTE *)SpinLock + 752);
          if ( v32 < 4 )
          {
            v36 = *((unsigned __int16 *)SpinLock + 390) << v33;
          }
          else
          {
            v34 = *((unsigned __int16 *)SpinLock + 389);
            v35 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v34 <= v35 )
              v34 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            v36 = v34 << v33;
            if ( v35 + 56 > v36 )
              v36 = v35 + 56;
          }
          v37 = *((_DWORD *)SpinLock + 193);
          if ( v37 - 1 > 0xFFFFFFFD || (v48 = *((_DWORD *)SpinLock + 187), v37 >= v48 + v36) )
          {
            if ( v32 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v50 = *((_DWORD *)SpinLock + 187);
              if ( v50 + v36 > 0x5208 )
                v36 = 21000 - v50;
            }
          }
          else
          {
            v36 = v37 - v48;
          }
          if ( v36 > 0xEA60 )
            v36 = 60000;
          LODWORD(v90) = v36;
          if ( (int)v22 - v31 > v36 + 10 )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x8000000u;
            v44 = *((_DWORD *)SpinLock + 49);
            v89 = v44;
            if ( (*((_WORD *)SpinLock + 402) & 0x200) != 0 )
            {
              v45 = SpinLock[99] & 7;
              if ( v45 != 1 && (v46 = v45 - 2) != 0 && (v47 = v46 - 3) != 0 )
              {
                if ( v47 == 1 )
                {
                  Bbr2OnCWndEvent(SpinLock);
                  v36 = (unsigned int)v90;
                }
              }
              else
              {
                SpinLock[26] += (unsigned int)(v22 - v31);
              }
              v44 = v89;
            }
            if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_140236822 < 0 )
            {
              v84 = *((_DWORD *)SpinLock + 116);
              LODWORD(v82) = v22;
              LODWORD(v81) = v6;
              LODWORD(v79) = *((_DWORD *)SpinLock + 49);
              LODWORD(BugCheckParameter4) = v44;
              v93 = (unsigned __int64)SpinLock;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCP_SEND_IDLE_END,
                (__int64)&v93,
                SpinLock,
                BugCheckParameter4,
                v79,
                v81,
                v82,
                v84,
                v36);
            }
            if ( (*((_BYTE *)SpinLock + 796) & 2) != 0
              && *((_DWORD *)SpinLock + 49) > *((_DWORD *)SpinLock + 44)
                                            * (unsigned int)*((unsigned __int16 *)SpinLock + 391) )
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_140236822 < 0 )
              {
                LODWORD(v85) = (_DWORD)v90;
                LODWORD(v83) = *((_DWORD *)SpinLock + 116);
                LODWORD(v82) = v22;
                LODWORD(v81) = v6;
                LODWORD(v79) = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 49);
                v93 = (unsigned __int64)SpinLock;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)&TCP_CWND_RESTART,
                  (__int64)&v93,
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
        v38 = *((_DWORD *)SpinLock + 28) == 2;
        v23 = a3;
        SpinLock[57] = v16;
        SpinLock[58] = v16;
        v24 = *(_QWORD *)(v16 + 64);
        SpinLock[56] = v24;
        if ( v38 && !a3 )
          *((_WORD *)SpinLock + 64) &= ~0x200u;
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236825 & 0x40) != 0 )
      {
        v51 = *(_DWORD *)(a2 + 48);
        v52 = L"injected";
        v53 = v24 + *((_DWORD *)SpinLock + 34) - v51;
        v54 = *((_DWORD *)SpinLock + 178) >> 3;
        v93 = (unsigned __int64)SpinLock;
        if ( !v23 )
          v52 = L"posted";
        McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)v52,
          (unsigned int)&v93,
          (_DWORD)SpinLock,
          (__int64)v52,
          v51,
          v53,
          v24,
          *(_QWORD *)(a2 + 56),
          SpinLock[50],
          SpinLock[52],
          SpinLock[54],
          *((_DWORD *)SpinLock + 49),
          v54,
          *((_DWORD *)SpinLock + 281),
          *((_DWORD *)SpinLock + 283),
          *((_DWORD *)SpinLock + 284));
      }
      v25 = *(_QWORD *)(SpinLock[3] + 128);
      *(_QWORD *)(v25 + 192 * v6 + 88) += *(_QWORD *)(v16 + 64);
      if ( !SpinLock[5] || *((_WORD *)SpinLock + 406) )
      {
LABEL_35:
        *(_DWORD *)(v16 + 88) = v22;
        if ( SpinLock[57] == SpinLock[58] )
        {
          SpinLock[59] = v16;
          SpinLock[60] = *(_QWORD *)(v16 + 24);
          SpinLock[61] = *(_QWORD *)(v16 + 8);
          *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v16 + 16);
        }
        else
        {
          if ( !SpinLock[59] )
          {
            SpinLock[59] = v16;
            SpinLock[60] = *(_QWORD *)(v16 + 24);
            SpinLock[61] = *(_QWORD *)(v16 + 8);
            *((_DWORD *)SpinLock + 124) = *(_DWORD *)(v16 + 16);
          }
          if ( (*((_BYTE *)SpinLock + 793) & 0x20) == 0 && (*(_BYTE *)(v16 + 72) & 4) == 0 )
          {
            v39 = SpinLock[56] - (unsigned int)(*((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34));
            if ( *((unsigned int *)SpinLock + 44) > v39 && v39 < (unsigned __int64)*((unsigned int *)SpinLock + 41) >> 1 )
            {
              v26 = 0;
              goto LABEL_38;
            }
          }
        }
        v26 = 1;
LABEL_38:
        if ( (*(_DWORD *)(v16 + 72) & 2) != 0 )
        {
          v26 = 1;
          *((_DWORD *)SpinLock + 37) = *((_DWORD *)SpinLock + 34)
                                     + *((_DWORD *)SpinLock + 112)
                                     - (*((_BYTE *)SpinLock + 793) >> 7);
          v57 = *((_DWORD *)SpinLock + 30);
          if ( (v57 & 0x800) == 0 )
            *((_DWORD *)SpinLock + 30) = v57 | 0x1800;
        }
        if ( (SpinLock[97] & 8) != 0 )
        {
          v58 = *((_DWORD *)SpinLock + 34) + *((_DWORD *)SpinLock + 112) - *((_DWORD *)SpinLock + 36);
          v59 = *(_QWORD *)(SpinLock[116] + 24);
          if ( *(_DWORD *)(v59 + 4) < v58 )
            *(_DWORD *)(v59 + 4) = v58;
        }
        if ( v26 && !a6 )
        {
          v27 = *((_DWORD *)SpinLock + 30);
          if ( (v27 & 0x100000) != 0 )
          {
            *(_BYTE *)SpinLock[69] |= 8u;
          }
          else
          {
            if ( (v27 & 0x200000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                __fastfail(0xEu);
              TcpTcbSend(SpinLock);
              TcpDereferenceTcb((__int64)SpinLock);
              goto LABEL_46;
            }
            **(_BYTE **)SpinLock[82] |= 8u;
          }
        }
        goto LABEL_92;
      }
      if ( SpinLock[56] == *(_QWORD *)(v16 + 64) )
      {
        if ( (*((_BYTE *)SpinLock + 804) & 0x20) == 0 )
        {
LABEL_140:
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)SpinLock + 402) |= 0x20u;
          goto LABEL_35;
        }
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v25, 192 * v6) )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
        goto LABEL_35;
      goto LABEL_140;
    }
    KeReleaseSpinLock(SpinLock, *v8);
    v29 = -1073741801;
  }
LABEL_47:
  if ( v92 )
  {
    LOBYTE(v28) = 1;
    NetioDereferenceNetBufferList(v92, v28);
  }
  return v29;
}
