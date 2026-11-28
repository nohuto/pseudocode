/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1400A42C4
 * Callers:
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleCacheAcceptBypass @ 0x140041A60 (AleCacheAcceptBypass.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleGetTickCount @ 0x1400AA3F0 (AleGetTickCount.c)
 *     WfpAlepAuthTelemetry @ 0x1400AA430 (WfpAlepAuthTelemetry.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AlepReferenceLocalAddress @ 0x1400AF0E8 (AlepReferenceLocalAddress.c)
 *     CheckAcceptBypass @ 0x1400EA228 (CheckAcceptBypass.c)
 *     WfpAleAcquireEndpoint @ 0x1400F6260 (WfpAleAcquireEndpoint.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x14011A2F4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAlepSetLowboxLoopbackFlags @ 0x140123DA0 (WfpAlepSetLowboxLoopbackFlags.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1401390C0 (CheckAcceptBypassOnListeningSocket.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x140139D64 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WfpAleInitializeAleEpoch @ 0x1401565A8 (WfpAleInitializeAleEpoch.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x14017575C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     AleEdgeIFsInit @ 0x14017CA8C (AleEdgeIFsInit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *a11,
        __int64 a12,
        __int64 a13,
        _DWORD *a14)
{
  char *v14; // r14
  unsigned int *v17; // rsi
  char v18; // r12
  __int64 v19; // r15
  int v20; // r12d
  unsigned int **v21; // rax
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rsi
  unsigned int *v26; // r8
  __int64 v27; // rax
  int **v28; // r15
  unsigned __int16 v29; // bx
  int v30; // r8d
  __int64 v31; // rbx
  char v32; // r15
  __int16 v33; // r12
  unsigned int *v34; // r15
  __int16 v35; // bx
  NET_BUFFER_LIST *v36; // r15
  signed int v37; // ebx
  __int16 v39; // dx
  int *v40; // rbx
  int ProfileIdFromInterface; // eax
  PKSPIN_LOCK v42; // r9
  int v43; // r8d
  int v44; // edx
  int v45; // eax
  int v46; // ecx
  int v47; // edx
  int v48; // eax
  int v49; // eax
  KSPIN_LOCK v50; // rax
  NTSTATUS v51; // esi
  int v52; // r8d
  int v53; // ecx
  int v54; // eax
  bool v55; // dl
  bool v56; // r12
  __int64 *v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  PKSPIN_LOCK v60; // rdx
  PKSPIN_LOCK v61; // r9
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // r8d
  int v67; // edx
  int v68; // eax
  int v69; // ecx
  int v70; // edx
  int v71; // eax
  int context; // [rsp+20h] [rbp-140h]
  __int64 v73; // [rsp+38h] [rbp-128h]
  __int64 v74; // [rsp+40h] [rbp-120h]
  int v75; // [rsp+70h] [rbp-F0h]
  NET_BUFFER_LIST *v76; // [rsp+90h] [rbp-D0h]
  __int64 v77; // [rsp+98h] [rbp-C8h]
  char v78; // [rsp+A8h] [rbp-B8h]
  __int64 v79; // [rsp+B8h] [rbp-A8h]
  char v80; // [rsp+E0h] [rbp-80h]
  char v81; // [rsp+E1h] [rbp-7Fh]
  char v83; // [rsp+E4h] [rbp-7Ch]
  char v84; // [rsp+E8h] [rbp-78h]
  char v85; // [rsp+E9h] [rbp-77h] BYREF
  char v86[6]; // [rsp+EAh] [rbp-76h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-70h]
  unsigned int *v88; // [rsp+F8h] [rbp-68h]
  char v89[4]; // [rsp+100h] [rbp-60h] BYREF
  unsigned int v90; // [rsp+104h] [rbp-5Ch] BYREF
  unsigned int v91; // [rsp+108h] [rbp-58h] BYREF
  int v92; // [rsp+10Ch] [rbp-54h]
  int v93; // [rsp+110h] [rbp-50h]
  int v94; // [rsp+114h] [rbp-4Ch]
  NET_BUFFER_LIST *netBufferList; // [rsp+118h] [rbp-48h]
  int **v96; // [rsp+120h] [rbp-40h]
  __int128 v97; // [rsp+128h] [rbp-38h] BYREF
  __int64 v98; // [rsp+138h] [rbp-28h]
  UINT64 v99; // [rsp+140h] [rbp-20h] BYREF
  __int64 v100; // [rsp+148h] [rbp-18h] BYREF
  unsigned __int32 v101; // [rsp+150h] [rbp-10h]
  int v102; // [rsp+154h] [rbp-Ch]
  unsigned __int64 v103; // [rsp+158h] [rbp-8h] BYREF
  unsigned __int64 v104; // [rsp+160h] [rbp+0h] BYREF
  __int64 v105; // [rsp+168h] [rbp+8h] BYREF
  __int64 v106; // [rsp+170h] [rbp+10h]
  __int64 v107; // [rsp+178h] [rbp+18h]
  PVOID P; // [rsp+180h] [rbp+20h] BYREF
  UINT64 Signature; // [rsp+188h] [rbp+28h] BYREF
  unsigned int *v110; // [rsp+190h] [rbp+30h]
  __int64 TickCount; // [rsp+198h] [rbp+38h]
  _DWORD *v112; // [rsp+1A0h] [rbp+40h]
  __int128 v113; // [rsp+1A8h] [rbp+48h] BYREF
  __int128 v114; // [rsp+1B8h] [rbp+58h]
  __int64 v115; // [rsp+1C8h] [rbp+68h]
  _QWORD v116[12]; // [rsp+1D0h] [rbp+70h] BYREF
  int v117; // [rsp+2C0h] [rbp+160h]

  v14 = 0LL;
  v17 = a4;
  v93 = a8;
  v96 = a9;
  v94 = a10;
  netBufferList = a11;
  v107 = a12;
  v112 = a14;
  LODWORD(v106) = 0;
  v101 = 0;
  v105 = 0LL;
  v100 = 0LL;
  v88 = a4;
  v110 = a4;
  P = 0LL;
  memset(v116, 0, sizeof(v116));
  v113 = 0LL;
  v115 = 0LL;
  v114 = 0LL;
  v98 = 0LL;
  v18 = 0;
  v97 = 0LL;
  v104 = 0LL;
  v19 = 0LL;
  v103 = 0LL;
  v83 = 0;
  v80 = 0;
  v81 = 0;
  v87 = 0LL;
  Signature = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v84 = *(_BYTE *)(a2 + 24);
  v91 = 0;
  v90 = 0;
  if ( a13 )
  {
    SpinLock[57] = a13;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 1u);
  }
  if ( a5 )
  {
    v49 = *((_DWORD *)SpinLock + 12);
    v85 = 0;
    v86[0] = 0;
    v89[0] = 0;
    if ( (v49 & 0x200) == 0 )
    {
      v92 = 0;
      v25 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
      if ( v25 )
      {
        v32 = 0;
LABEL_121:
        LODWORD(v113) = 4097;
        goto LABEL_16;
      }
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
    v50 = SpinLock[61];
    if ( *(_QWORD *)(v50 + 280) && (*(_DWORD *)(v50 + 268) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000000u);
    v51 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v51 && Signature )
    {
      WfpAleAcquireEndpoint(Signature);
      v19 = v87;
    }
    v53 = SpinLock[6] & 0x2000000;
    if ( v19 )
    {
      v52 = *(_DWORD *)(*(_QWORD *)(v19 + 488) + 272LL);
      v54 = (*(int *)(v19 + 52) >> 31) & 0x40000000;
      if ( v53 && v52 == *(_DWORD *)(SpinLock[61] + 272) )
      {
        v83 = 1;
LABEL_68:
        v55 = v51 == -1073741275 && !v53;
        v56 = v19 && !v53 && (v54 & 0x40000000) != 0;
        v81 = v56;
        if ( v55 || (v80 = 0, v56) )
          v80 = 1;
        if ( (SpinLock[7] & 1) != 0 )
        {
          v62 = *(_QWORD *)(a13 + 424);
          LOBYTE(v52) = *(_QWORD *)(v62 + 280) && (*(_DWORD *)(v62 + 268) & 0x4000) != 0;
          WfpAlepSetLowboxLoopbackFlags(
            v19,
            v51,
            v52,
            *(_DWORD *)(v62 + 272),
            (__int64)&v85,
            (__int64)v86,
            (__int64)v89);
          if ( v85 )
            _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x400000u);
          if ( v86[0] )
            _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x800000u);
          v17 = v88;
          if ( v56 )
            _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x1000000u);
        }
        else
        {
          v17 = v88;
        }
        goto LABEL_4;
      }
    }
    else
    {
      v54 = 0;
    }
    v83 = 0;
    goto LABEL_68;
  }
LABEL_4:
  v117 = a7 - v93;
  v20 = 0;
  SpinLock[46] = 0LL;
  SpinLock[48] = 0LL;
  SpinLock[50] = 0LL;
  if ( *((_WORD *)SpinLock + 30) != 2 )
  {
    *((_QWORD *)&v97 + 1) = &dword_14022F4B8;
    *(_QWORD *)&v97 = &dword_14022F4BC;
    LOWORD(v92) = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v99 = (UINT64)&unk_1401E5E5C;
      v57 = *(__int64 **)(a2 + 16);
      LODWORD(v105) = 11;
      v58 = *v57;
      v102 = HIDWORD(v110);
      LODWORD(v57) = *((_DWORD *)SpinLock + 12);
      v106 = v58;
      LODWORD(v100) = 11;
      v101 = (unsigned int)v17;
      if ( ((unsigned __int16)v57 & 0x200) != 0 )
        goto LABEL_7;
      v65 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
      v25 = v65;
      if ( v65 )
        goto LABEL_12;
      v25 = CheckAcceptBypassOnListeningSocket(
              SpinLock[68],
              *((unsigned __int16 *)SpinLock + 30),
              v66,
              a3,
              context,
              (__int64)&v113);
      if ( v25 )
        goto LABEL_12;
      if ( (_DWORD)v113 != 4098 )
      {
        v67 = 0;
        if ( SpinLock != (PKSPIN_LOCK)-168LL )
        {
          v67 = 2 * (SpinLock[25] & 1);
          if ( (SpinLock[25] & 0x800) != 0 )
            v67 |= 0x10000u;
        }
        v22 = v80;
        v68 = v67 | 1;
        if ( !a5 )
          v68 = v67;
        v69 = v68 | 0x400000;
        v18 = v81;
        if ( !v83 )
          v69 = v68;
        v70 = v69 | 0x800000;
        if ( !v80 )
          v70 = v69;
        v71 = v70 | 0x1000000;
        if ( !v81 )
          v71 = v70;
        v25 = CheckAcceptBypass(
                SpinLock[68],
                (_DWORD)SpinLock,
                23,
                a2,
                a3,
                6,
                (__int64)v96,
                v71,
                (__int64)v116,
                (__int64)&v113);
        if ( v25 )
          goto LABEL_13;
        if ( (_DWORD)v113 == 4097 )
        {
          v31 = v87;
          v32 = v80;
          WfpAlepAuthorizeAccept(
            (_DWORD)SpinLock,
            46,
            (unsigned int)&unk_1401E5E5C,
            a2,
            (__int64)&v105,
            a3,
            v84,
            *(_QWORD *)(a2 + 8),
            (__int64)v88,
            (__int64)&v100,
            a6,
            v117,
            v93,
            (__int64)v96,
            v94,
            a5,
            1,
            0LL,
            (__int64)netBufferList,
            v107,
            v83,
            v80,
            v81,
            v87,
            (__int64)&v113,
            (__int64)&v91,
            (__int64)&v90);
          goto LABEL_134;
        }
        v20 = 1;
        if ( (_DWORD)v113 != 4098 )
          goto LABEL_60;
        v60 = SpinLock + 45;
        v59 = 46LL;
LABEL_93:
        WfpAleInitializeAleEpoch(v59, v60);
        _InterlockedIncrement((volatile signed __int32 *)&v97);
        v25 = 0LL;
        goto LABEL_12;
      }
    }
    v59 = 46LL;
LABEL_92:
    v60 = SpinLock + 45;
    goto LABEL_93;
  }
  LOWORD(v92) = 44;
  *((_QWORD *)&v97 + 1) = &dword_14022F494;
  *(_QWORD *)&v97 = &dword_14022F498;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
  {
LABEL_114:
    v59 = 44LL;
    goto LABEL_92;
  }
  v99 = (UINT64)&unk_1401E5E08;
  v21 = *(unsigned int ***)(a2 + 16);
  LODWORD(v105) = 3;
  LODWORD(v106) = _byteswap_ulong(**v21);
  v101 = _byteswap_ulong(*v17);
  LODWORD(v21) = *((_DWORD *)SpinLock + 12);
  LODWORD(v100) = 3;
  if ( ((unsigned __int16)v21 & 0x200) != 0 )
  {
LABEL_7:
    v22 = v80;
LABEL_8:
    v23 = WfpPoolAllocNonPaged(344LL, 1886418758LL, &P);
    v14 = (char *)P;
    v25 = v23;
    if ( !v23 )
    {
      v26 = v88;
      *((_DWORD *)P + 3) = 3;
      *((_QWORD *)v14 + 2) = 0LL;
      *((_WORD *)v14 + 108) = *((_WORD *)SpinLock + 30);
      *((_QWORD *)v14 + 28) = a2;
      *((_WORD *)v14 + 116) = a3;
      if ( *((_WORD *)SpinLock + 30) == 2 )
        *(_DWORD *)(v14 + 234) = *v26;
      else
        *(_OWORD *)(v14 + 234) = *(_OWORD *)v26;
      v27 = TickCount;
      *((_WORD *)v14 + 125) = a6;
      *((_QWORD *)v14 + 9) = v27;
      v14[80] = 1;
      *((_QWORD *)v14 + 3) = WfpAlepAuthorizeReceiveCompletion;
      v79 = v19;
      v28 = v96;
      v78 = v22;
      v29 = v92;
      v77 = v107;
      v76 = netBufferList;
      *(_OWORD *)(v14 + 88) = *(_OWORD *)(SpinLock + 21);
      v75 = v94;
      LODWORD(v27) = v93;
      *(_OWORD *)(v14 + 104) = *(_OWORD *)(SpinLock + 23);
      *(_OWORD *)(v14 + 120) = *(_OWORD *)(SpinLock + 25);
      *(_OWORD *)(v14 + 136) = *(_OWORD *)(SpinLock + 27);
      v74 = (__int64)v26;
      v30 = v99;
      *(_OWORD *)(v14 + 152) = *(_OWORD *)(SpinLock + 29);
      *(_OWORD *)(v14 + 168) = *(_OWORD *)(SpinLock + 31);
      *(_OWORD *)(v14 + 184) = *(_OWORD *)(SpinLock + 33);
      *((_QWORD *)v14 + 25) = SpinLock[35];
      v73 = *(_QWORD *)(a2 + 8);
      LODWORD(v113) = 4097;
      v25 = WfpAlepAuthorizeAccept(
              (_DWORD)SpinLock,
              v29,
              v30,
              a2,
              (__int64)&v105,
              a3,
              v84,
              v73,
              v74,
              (__int64)&v100,
              a6,
              v117,
              v27,
              (__int64)v28,
              v75,
              a5,
              0,
              (__int64)v14,
              (__int64)v76,
              v77,
              v83,
              v78,
              v81,
              v79,
              (__int64)&v113,
              (__int64)&v91,
              (__int64)&v90);
      if ( !v25 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v97);
        if ( v20 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
              SpinLock);
          }
          v25 = AleCacheAcceptBypass(
                  (BYTE12(v114) & 0x10) != 0,
                  v29,
                  (__int64)SpinLock,
                  a2,
                  (__int64)v28,
                  (__int64)v116);
        }
      }
    }
    goto LABEL_12;
  }
  v25 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
  if ( v25
    || (v25 = CheckAcceptBypassOnListeningSocket(
                SpinLock[68],
                *((unsigned __int16 *)SpinLock + 30),
                v43,
                a3,
                context,
                (__int64)&v113)) != 0 )
  {
LABEL_12:
    v18 = v81;
LABEL_13:
    v31 = v87;
    v32 = v80;
    goto LABEL_14;
  }
  if ( (_DWORD)v113 == 4098 )
    goto LABEL_114;
  v44 = 0;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v44 = 2 * (SpinLock[25] & 1);
    if ( (SpinLock[25] & 0x800) != 0 )
      v44 |= 0x10000u;
  }
  v22 = v80;
  v45 = v44 | 1;
  if ( !a5 )
    v45 = v44;
  v46 = v45 | 0x400000;
  v18 = v81;
  if ( !v83 )
    v46 = v45;
  v47 = v46 | 0x800000;
  if ( !v80 )
    v47 = v46;
  v48 = v47 | 0x1000000;
  if ( !v81 )
    v48 = v47;
  v25 = CheckAcceptBypass(
          SpinLock[68],
          (_DWORD)SpinLock,
          2,
          a2,
          a3,
          6,
          (__int64)v96,
          v48,
          (__int64)v116,
          (__int64)&v113);
  if ( v25 )
    goto LABEL_13;
  if ( (_DWORD)v113 != 4097 )
  {
    v20 = 1;
    if ( (_DWORD)v113 != 4098 )
    {
LABEL_60:
      v19 = v87;
      goto LABEL_8;
    }
    v60 = SpinLock + 45;
    v59 = 44LL;
    goto LABEL_93;
  }
  v31 = v87;
  v32 = v80;
  WfpAlepAuthorizeAccept(
    (_DWORD)SpinLock,
    44,
    (unsigned int)&unk_1401E5E08,
    a2,
    (__int64)&v105,
    a3,
    v84,
    *(_QWORD *)(a2 + 8),
    (__int64)v88,
    (__int64)&v100,
    a6,
    v117,
    v93,
    (__int64)v96,
    v94,
    a5,
    1,
    0LL,
    (__int64)netBufferList,
    v107,
    v83,
    v80,
    v81,
    v87,
    (__int64)&v113,
    (__int64)&v91,
    (__int64)&v90);
LABEL_134:
  v25 = WfpReportSysErrorAsNtStatus(v64, (int)"WfpAleAuthorizeAccept", -1073741790);
LABEL_14:
  if ( v31 )
  {
    if ( gAleDebugEnabled )
    {
      v63 = *(_QWORD *)(v31 + 152);
      if ( v63 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v63 + 60));
    }
    WfpAleDecrementWaitRef(v31 + 128);
  }
  if ( v25 )
    goto LABEL_121;
LABEL_16:
  LOBYTE(v24) = *(_BYTE *)(a2 + 24);
  WfpAlepAuthTelemetry(v14, 0LL, 1LL, v24);
  if ( (_DWORD)v113 == 4097 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)&v97 + 1));
    if ( *((_WORD *)SpinLock + 30) == 2 )
    {
      v33 = a6;
      v34 = v88;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          *(_QWORD *)(SpinLock[60] + 16),
          **(_QWORD **)(a2 + 16),
          __ROR2__(a3, 8),
          (__int64)v88,
          __ROR2__(a6, 8),
          *((_DWORD *)SpinLock + 10));
      }
    }
    else
    {
      v33 = a6;
      v34 = v88;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v35 = a3;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(_QWORD *)(SpinLock[60] + 16),
            **(_QWORD **)(a2 + 16),
            __ROR2__(a3, 8),
            (__int64)v88,
            __ROR2__(a6, 8),
            *((_DWORD *)SpinLock + 10));
        goto LABEL_20;
      }
    }
    v35 = a3;
LABEL_20:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v104, &v103);
      if ( (SpinLock[6] & 0x200) != 0 )
        v61 = SpinLock;
      else
        v61 = (PKSPIN_LOCK)SpinLock[68];
      WfpAleAuditEvent(
        0x1425u,
        16,
        v92,
        *(const wchar_t **)(v61[60] + 16),
        *(unsigned __int16 *)(v61[60] + 10),
        *((_WORD *)SpinLock + 30),
        a2,
        v35,
        v34,
        v33,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(v61[60] + 32),
        v104,
        v103,
        v114,
        v113,
        v91,
        v90,
        a5);
    }
    v36 = netBufferList;
    goto LABEL_22;
  }
  SpinLock[59] = a2;
  AlepReferenceLocalAddress(SpinLock[59]);
  *((_WORD *)SpinLock + 31) = a3;
  if ( Signature )
    SpinLock[93] = Signature;
  if ( v83 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x4000000u);
  }
  else if ( v32 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x8000000u);
  }
  if ( v18 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80000000);
  v36 = netBufferList;
  v40 = v96[2];
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v96, v39, 0LL, 0LL, (__int64)netBufferList);
  AleEdgeIFsInit((_DWORD)SpinLock + 304, (_DWORD)SpinLock + 360, (_DWORD)v40, 1, ProfileIdFromInterface);
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v104, &v103);
    if ( (SpinLock[6] & 0x200) != 0 )
      v42 = SpinLock;
    else
      v42 = (PKSPIN_LOCK)SpinLock[68];
    WfpAleAuditEvent(
      0x1424u,
      8,
      v92,
      *(const wchar_t **)(v42[60] + 16),
      *(unsigned __int16 *)(v42[60] + 10),
      *((_WORD *)SpinLock + 30),
      a2,
      a3,
      v88,
      a6,
      *((_WORD *)SpinLock + 20),
      *(_QWORD *)(v42[60] + 32),
      v104,
      v103,
      v114,
      v113,
      v91,
      v90,
      a5);
  }
LABEL_22:
  *v112 = v115;
  if ( (_DWORD)v25 == 259 )
  {
    v37 = -1073741790;
    WfpReportStatus(0xC0000022, (int)"WfpAleAuthorizeAccept", 2338);
  }
  else
  {
    v37 = v25;
  }
  if ( (SpinLock[6] & 0x1000000) != 0 && !v37 )
  {
    v99 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v36, 5uLL, 1u, 0, &v99) )
      SpinLock[56] = v99;
  }
  if ( v36 )
    v36->Flags &= ~0x800000u;
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  if ( v116[11] )
  {
    WfpPoolFree(&v116[11]);
    v116[11] = 0LL;
    LODWORD(v116[10]) = 0;
  }
  if ( v37 < 0 )
    WfpReportStatus(v37, (int)"WfpAleAuthorizeAccept", 2385);
  return (unsigned int)v37;
}
