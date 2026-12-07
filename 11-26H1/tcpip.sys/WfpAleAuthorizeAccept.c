/*
 * XREFs of WfpAleAuthorizeAccept
 * Callers:
 *     TcpInspectListenerReceive
 * Callees:
 *     __security_check_cookie
 *     AleCacheAcceptBypass
 *     AleEdgeIFsInit
 *     AleGetTickCount
 *     AlepReferenceLocalAddress
 *     CheckAcceptBypass
 *     CheckAcceptBypassOnListeningSocket
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDecrementWaitRef
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAleInitializeAleEpoch
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthTelemetry
 *     WfpAlepSetLowboxLoopbackFlags
 *     WfpGetProfileIdFromInterface
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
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
  ULONG_PTR *v19; // r15
  int v20; // r12d
  unsigned int **v21; // rax
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // rsi
  unsigned int *v25; // r8
  ULONG64 v26; // rax
  int **v27; // r15
  unsigned __int16 v28; // bx
  unsigned __int16 *v29; // r8
  ULONG_PTR *v30; // rbx
  char v31; // r15
  __int16 v32; // r12
  unsigned int *v33; // r15
  __int16 v34; // bx
  NET_BUFFER_LIST *v35; // r15
  signed int v36; // ebx
  __int16 v38; // dx
  int *v39; // rbx
  int ProfileIdFromInterface; // eax
  PKSPIN_LOCK v41; // r9
  __int64 v42; // r8
  int v43; // edx
  int v44; // eax
  int v45; // ecx
  int v46; // edx
  int v47; // eax
  int v48; // eax
  KSPIN_LOCK v49; // rax
  NTSTATUS v50; // esi
  int v51; // ecx
  int v52; // eax
  bool v53; // dl
  bool v54; // r12
  __int64 *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  PKSPIN_LOCK v58; // rdx
  PKSPIN_LOCK v59; // r9
  __int64 v60; // rcx
  char v61; // r8
  ULONG_PTR v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // r8
  int v66; // edx
  int v67; // eax
  int v68; // ecx
  int v69; // edx
  int v70; // eax
  int context; // [rsp+20h] [rbp-140h]
  __int64 v72; // [rsp+28h] [rbp-138h]
  __int64 v73; // [rsp+38h] [rbp-128h]
  _DWORD **v74; // [rsp+38h] [rbp-128h]
  __int64 v75; // [rsp+40h] [rbp-120h]
  __int64 v76; // [rsp+40h] [rbp-120h]
  int v77; // [rsp+70h] [rbp-F0h]
  NET_BUFFER_LIST *v78; // [rsp+90h] [rbp-D0h]
  __int64 v79; // [rsp+98h] [rbp-C8h]
  char v80; // [rsp+A8h] [rbp-B8h]
  __int64 v81; // [rsp+B8h] [rbp-A8h]
  char v82; // [rsp+E0h] [rbp-80h]
  char v83; // [rsp+E1h] [rbp-7Fh]
  char v85; // [rsp+E4h] [rbp-7Ch]
  char v86; // [rsp+E8h] [rbp-78h]
  char v87; // [rsp+E9h] [rbp-77h] BYREF
  char v88[6]; // [rsp+EAh] [rbp-76h] BYREF
  ULONG_PTR *v89; // [rsp+F0h] [rbp-70h] BYREF
  unsigned int *v90; // [rsp+F8h] [rbp-68h]
  bool v91; // [rsp+100h] [rbp-60h] BYREF
  unsigned int v92; // [rsp+104h] [rbp-5Ch] BYREF
  unsigned int v93; // [rsp+108h] [rbp-58h] BYREF
  int v94; // [rsp+10Ch] [rbp-54h]
  int v95; // [rsp+110h] [rbp-50h]
  int v96; // [rsp+114h] [rbp-4Ch]
  NET_BUFFER_LIST *netBufferList; // [rsp+118h] [rbp-48h]
  int **v98; // [rsp+120h] [rbp-40h]
  __int128 v99; // [rsp+128h] [rbp-38h] BYREF
  __int64 v100; // [rsp+138h] [rbp-28h]
  UINT64 v101; // [rsp+140h] [rbp-20h] BYREF
  __int128 v102; // [rsp+148h] [rbp-18h] BYREF
  unsigned __int64 v103; // [rsp+158h] [rbp-8h] BYREF
  unsigned __int64 v104; // [rsp+160h] [rbp+0h] BYREF
  __int64 v105; // [rsp+168h] [rbp+8h] BYREF
  __int64 v106; // [rsp+170h] [rbp+10h]
  __int64 v107; // [rsp+178h] [rbp+18h]
  PVOID P; // [rsp+180h] [rbp+20h] BYREF
  UINT64 Signature; // [rsp+188h] [rbp+28h] BYREF
  unsigned int *v110; // [rsp+190h] [rbp+30h]
  ULONG64 TickCount; // [rsp+198h] [rbp+38h]
  _DWORD *v112; // [rsp+1A0h] [rbp+40h]
  __int128 v113; // [rsp+1A8h] [rbp+48h] BYREF
  __int128 v114; // [rsp+1B8h] [rbp+58h]
  __int64 v115; // [rsp+1C8h] [rbp+68h]
  _OWORD v116[6]; // [rsp+1D0h] [rbp+70h] BYREF
  int v117; // [rsp+2C0h] [rbp+160h]

  v14 = 0LL;
  v17 = a4;
  v95 = a8;
  v98 = a9;
  v96 = a10;
  netBufferList = a11;
  v107 = a12;
  v112 = a14;
  LODWORD(v106) = 0;
  DWORD2(v102) = 0;
  v105 = 0LL;
  *(_QWORD *)&v102 = 0LL;
  v90 = a4;
  v110 = a4;
  P = 0LL;
  memset(v116, 0, sizeof(v116));
  v113 = 0LL;
  v115 = 0LL;
  v114 = 0LL;
  v100 = 0LL;
  v18 = 0;
  v99 = 0LL;
  v104 = 0LL;
  v19 = 0LL;
  v103 = 0LL;
  v85 = 0;
  v82 = 0;
  v83 = 0;
  v89 = 0LL;
  Signature = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v86 = *(_BYTE *)(a2 + 24);
  v93 = 0;
  v92 = 0;
  if ( a13 )
  {
    SpinLock[57] = a13;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 1u);
  }
  if ( a5 )
  {
    v48 = *((_DWORD *)SpinLock + 12);
    v87 = 0;
    v88[0] = 0;
    v91 = 0;
    if ( (v48 & 0x200) == 0 )
    {
      v94 = 0;
      v24 = InitializeEndpointContextFromParentContext(SpinLock);
      if ( v24 )
      {
        v31 = 0;
LABEL_121:
        LODWORD(v113) = 4097;
        goto LABEL_16;
      }
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
    v49 = SpinLock[61];
    if ( *(_QWORD *)(v49 + 280) && (*(_DWORD *)(v49 + 268) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000000u);
    }
    v50 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v50 && Signature )
    {
      WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v89);
      v19 = v89;
    }
    v51 = SpinLock[6] & 0x2000000;
    if ( v19 )
    {
      v52 = (*((int *)v19 + 13) >> 31) & 0x40000000;
      if ( v51 && *(_DWORD *)(v19[61] + 272) == *(_DWORD *)(SpinLock[61] + 272) )
      {
        v85 = 1;
LABEL_68:
        v53 = v50 == STATUS_NOT_FOUND && !v51;
        v54 = v19 && !v51 && (v52 & 0x40000000) != 0;
        v83 = v54;
        if ( v53 || (v82 = 0, v54) )
        {
          v82 = 1;
        }
        if ( (SpinLock[7] & 1) != 0 )
        {
          v60 = *(_QWORD *)(a13 + 424);
          v61 = *(_QWORD *)(v60 + 280) && (*(_DWORD *)(v60 + 268) & 0x4000) != 0;
          WfpAlepSetLowboxLoopbackFlags((__int64)v19, v50, v61, *(unsigned int *)(v60 + 272), &v87, v88, &v91);
          if ( v87 )
          {
            _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x400000u);
          }
          if ( v88[0] )
          {
            _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x800000u);
          }
          v17 = v90;
          if ( v54 )
          {
            _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x1000000u);
          }
        }
        else
        {
          v17 = v90;
        }
        goto LABEL_4;
      }
    }
    else
    {
      v52 = 0;
    }
    v85 = 0;
    goto LABEL_68;
  }
LABEL_4:
  v117 = a7 - v95;
  v20 = 0;
  SpinLock[46] = 0LL;
  SpinLock[48] = 0LL;
  SpinLock[50] = 0LL;
  if ( *((_WORD *)SpinLock + 30) != 2 )
  {
    *((_QWORD *)&v99 + 1) = &dword_14022F4B8;
    *(_QWORD *)&v99 = &dword_14022F4BC;
    LOWORD(v94) = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v101 = (UINT64)word_1401E5E5C;
      v55 = *(__int64 **)(a2 + 16);
      LODWORD(v105) = 11;
      v56 = *v55;
      LODWORD(v55) = *((_DWORD *)SpinLock + 12);
      v106 = v56;
      LODWORD(v102) = 11;
      *((_QWORD *)&v102 + 1) = __PAIR64__(HIDWORD(v110), (unsigned int)v17);
      if ( ((unsigned __int16)v55 & 0x200) != 0 )
      {
        goto LABEL_7;
      }
      v64 = InitializeEndpointContextFromParentContext(SpinLock);
      v24 = v64;
      if ( v64 )
      {
        goto LABEL_12;
      }
      v24 = CheckAcceptBypassOnListeningSocket(SpinLock[68], *((_WORD *)SpinLock + 30), v65, a3, context, &v113);
      if ( v24 )
      {
        goto LABEL_12;
      }
      if ( (_DWORD)v113 != 4098 )
      {
        v66 = 0;
        if ( SpinLock != (PKSPIN_LOCK)-168LL )
        {
          v66 = 2 * (SpinLock[25] & 1);
          if ( (SpinLock[25] & 0x800) != 0 )
          {
            v66 |= 0x10000u;
          }
        }
        v22 = v82;
        v67 = v66 | 1;
        if ( !a5 )
        {
          v67 = v66;
        }
        v68 = v67 | 0x400000;
        v18 = v83;
        if ( !v85 )
        {
          v68 = v67;
        }
        v69 = v68 | 0x800000;
        if ( !v82 )
        {
          v69 = v68;
        }
        v70 = v69 | 0x1000000;
        if ( !v83 )
        {
          v70 = v69;
        }
        v24 = CheckAcceptBypass(SpinLock[68], (__int64)SpinLock, 23, a2, a3, 6, (__int64)v98, v70, v116, (__int64)&v113);
        if ( v24 )
        {
          goto LABEL_13;
        }
        if ( (_DWORD)v113 == 4097 )
        {
          v30 = v89;
          v31 = v82;
          WfpAlepAuthorizeAccept(
            (__int64)SpinLock,
            0x2Eu,
            word_1401E5E5C,
            a2,
            &v105,
            a3,
            v86,
            *(_DWORD ***)(a2 + 8),
            (__int64)v90,
            &v102,
            a6,
            v117,
            v95,
            v98,
            v96,
            a5,
            1,
            0LL,
            (__int64)netBufferList,
            v107,
            v85,
            v82,
            v83,
            (__int64)v89,
            &v113,
            (int *)&v93,
            &v92);
          goto LABEL_134;
        }
        v20 = 1;
        if ( (_DWORD)v113 != 4098 )
        {
          goto LABEL_60;
        }
        v58 = SpinLock + 45;
        v57 = 46LL;
LABEL_93:
        WfpAleInitializeAleEpoch(v57, (__int64)v58);
        _InterlockedIncrement((volatile signed __int32 *)&v99);
        v24 = 0LL;
        goto LABEL_12;
      }
    }
    v57 = 46LL;
LABEL_92:
    v58 = SpinLock + 45;
    goto LABEL_93;
  }
  LOWORD(v94) = 44;
  *((_QWORD *)&v99 + 1) = &dword_14022F494;
  *(_QWORD *)&v99 = &dword_14022F498;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
  {
LABEL_114:
    v57 = 44LL;
    goto LABEL_92;
  }
  v101 = (UINT64)word_1401E5E08;
  v21 = *(unsigned int ***)(a2 + 16);
  LODWORD(v105) = 3;
  LODWORD(v106) = _byteswap_ulong(**v21);
  DWORD2(v102) = _byteswap_ulong(*v17);
  LODWORD(v21) = *((_DWORD *)SpinLock + 12);
  LODWORD(v102) = 3;
  if ( ((unsigned __int16)v21 & 0x200) != 0 )
  {
LABEL_7:
    v22 = v82;
LABEL_8:
    v23 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', &P);
    v14 = (char *)P;
    v24 = v23;
    if ( !v23 )
    {
      v25 = v90;
      *((_DWORD *)P + 3) = 3;
      *((_QWORD *)v14 + 2) = 0LL;
      *((_WORD *)v14 + 108) = *((_WORD *)SpinLock + 30);
      *((_QWORD *)v14 + 28) = a2;
      *((_WORD *)v14 + 116) = a3;
      if ( *((_WORD *)SpinLock + 30) == 2 )
      {
        *(_DWORD *)(v14 + 234) = *v25;
      }
      else
      {
        *(_OWORD *)(v14 + 234) = *(_OWORD *)v25;
      }
      v26 = TickCount;
      *((_WORD *)v14 + 125) = a6;
      *((_QWORD *)v14 + 9) = v26;
      v14[80] = 1;
      *((_QWORD *)v14 + 3) = WfpAlepAuthorizeReceiveCompletion;
      v81 = (__int64)v19;
      v27 = v98;
      v80 = v22;
      v28 = v94;
      v79 = v107;
      v78 = netBufferList;
      *(_OWORD *)(v14 + 88) = *(_OWORD *)(SpinLock + 21);
      v77 = v96;
      LODWORD(v26) = v95;
      *(_OWORD *)(v14 + 104) = *(_OWORD *)(SpinLock + 23);
      *(_OWORD *)(v14 + 120) = *(_OWORD *)(SpinLock + 25);
      *(_OWORD *)(v14 + 136) = *(_OWORD *)(SpinLock + 27);
      v76 = (__int64)v25;
      v29 = (unsigned __int16 *)v101;
      *(_OWORD *)(v14 + 152) = *(_OWORD *)(SpinLock + 29);
      *(_OWORD *)(v14 + 168) = *(_OWORD *)(SpinLock + 31);
      *(_OWORD *)(v14 + 184) = *(_OWORD *)(SpinLock + 33);
      *((_QWORD *)v14 + 25) = SpinLock[35];
      v74 = *(_DWORD ***)(a2 + 8);
      LODWORD(v113) = 4097;
      v24 = WfpAlepAuthorizeAccept(
              (__int64)SpinLock,
              v28,
              v29,
              a2,
              &v105,
              a3,
              v86,
              v74,
              v76,
              &v102,
              a6,
              v117,
              v26,
              v27,
              v77,
              a5,
              0,
              (__int64)v14,
              (__int64)v78,
              v79,
              v85,
              v80,
              v83,
              v81,
              &v113,
              (int *)&v93,
              &v92);
      if ( !v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v99);
        if ( v20 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            WPP_SF_q(
              WPP_GLOBAL_Control->Logger,
              0xBu,
              (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
              SpinLock);
          }
          v24 = AleCacheAcceptBypass(
                  (BYTE12(v114) & 0x10) != 0,
                  v28,
                  (__int64)SpinLock,
                  a2,
                  (__int64)v27,
                  (__int64)v116);
        }
      }
    }
    goto LABEL_12;
  }
  v24 = InitializeEndpointContextFromParentContext(SpinLock);
  if ( v24
    || (v24 = CheckAcceptBypassOnListeningSocket(SpinLock[68], *((_WORD *)SpinLock + 30), v42, a3, context, &v113)) != 0 )
  {
LABEL_12:
    v18 = v83;
LABEL_13:
    v30 = v89;
    v31 = v82;
    goto LABEL_14;
  }
  if ( (_DWORD)v113 == 4098 )
  {
    goto LABEL_114;
  }
  v43 = 0;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v43 = 2 * (SpinLock[25] & 1);
    if ( (SpinLock[25] & 0x800) != 0 )
    {
      v43 |= 0x10000u;
    }
  }
  v22 = v82;
  v44 = v43 | 1;
  if ( !a5 )
  {
    v44 = v43;
  }
  v45 = v44 | 0x400000;
  v18 = v83;
  if ( !v85 )
  {
    v45 = v44;
  }
  v46 = v45 | 0x800000;
  if ( !v82 )
  {
    v46 = v45;
  }
  v47 = v46 | 0x1000000;
  if ( !v83 )
  {
    v47 = v46;
  }
  v24 = CheckAcceptBypass(SpinLock[68], (__int64)SpinLock, 2, a2, a3, 6, (__int64)v98, v47, v116, (__int64)&v113);
  if ( v24 )
  {
    goto LABEL_13;
  }
  if ( (_DWORD)v113 != 4097 )
  {
    v20 = 1;
    if ( (_DWORD)v113 != 4098 )
    {
LABEL_60:
      v19 = v89;
      goto LABEL_8;
    }
    v58 = SpinLock + 45;
    v57 = 44LL;
    goto LABEL_93;
  }
  v30 = v89;
  v31 = v82;
  WfpAlepAuthorizeAccept(
    (__int64)SpinLock,
    0x2Cu,
    word_1401E5E08,
    a2,
    &v105,
    a3,
    v86,
    *(_DWORD ***)(a2 + 8),
    (__int64)v90,
    &v102,
    a6,
    v117,
    v95,
    v98,
    v96,
    a5,
    1,
    0LL,
    (__int64)netBufferList,
    v107,
    v85,
    v82,
    v83,
    (__int64)v89,
    &v113,
    (int *)&v93,
    &v92);
LABEL_134:
  v24 = WfpReportSysErrorAsNtStatus(v63, "WfpAleAuthorizeAccept", -1073741790);
LABEL_14:
  if ( v30 )
  {
    if ( gAleDebugEnabled )
    {
      v62 = v30[19];
      if ( v62 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v62 + 60));
      }
    }
    WfpAleDecrementWaitRef((__int64)(v30 + 16));
  }
  if ( v24 )
  {
    goto LABEL_121;
  }
LABEL_16:
  WfpAlepAuthTelemetry((__int64)v14, 0LL, 1, *(_BYTE *)(a2 + 24));
  if ( (_DWORD)v113 == 4097 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)&v99 + 1));
    if ( *((_WORD *)SpinLock + 30) == 2 )
    {
      v32 = a6;
      v33 = v90;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        LODWORD(v75) = *((_DWORD *)SpinLock + 10);
        LODWORD(v73) = (unsigned __int16)__ROR2__(a6, 8);
        LODWORD(v72) = (unsigned __int16)__ROR2__(a3, 8);
        WPP_SF_S_IPV4_d_IPV4_dd(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          *(const wchar_t **)(SpinLock[60] + 16),
          **(_QWORD **)(a2 + 16),
          v72,
          v90,
          v73,
          v75);
      }
    }
    else
    {
      v32 = a6;
      v33 = v90;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        v34 = a3;
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v75) = *((_DWORD *)SpinLock + 10);
          LODWORD(v73) = (unsigned __int16)__ROR2__(a6, 8);
          LODWORD(v72) = (unsigned __int16)__ROR2__(a3, 8);
          WPP_SF_S_IPV6_d_IPV6_dd(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(const wchar_t **)(SpinLock[60] + 16),
            **(_QWORD **)(a2 + 16),
            v72,
            v90,
            v73,
            v75);
        }
        goto LABEL_20;
      }
    }
    v34 = a3;
LABEL_20:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v104, (__int64 *)&v103);
      if ( (SpinLock[6] & 0x200) != 0 )
      {
        v59 = SpinLock;
      }
      else
      {
        v59 = (PKSPIN_LOCK)SpinLock[68];
      }
      WfpAleAuditEvent(
        5157,
        16,
        v94,
        *(const wchar_t **)(v59[60] + 16),
        *(unsigned __int16 *)(v59[60] + 10),
        *((_WORD *)SpinLock + 30),
        a2,
        v34,
        v33,
        v32,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(v59[60] + 32),
        v104,
        v103,
        v114,
        v113,
        v93,
        v92,
        a5);
    }
    v35 = netBufferList;
    goto LABEL_22;
  }
  SpinLock[59] = a2;
  AlepReferenceLocalAddress(SpinLock[59]);
  *((_WORD *)SpinLock + 31) = a3;
  if ( Signature )
  {
    SpinLock[93] = Signature;
  }
  if ( v85 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x4000000u);
  }
  else if ( v31 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x8000000u);
  }
  if ( v18 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80000000);
  }
  v35 = netBufferList;
  v39 = v98[2];
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v98, v38, 0LL, 0LL, (__int64)netBufferList);
  AleEdgeIFsInit((__int64)(SpinLock + 38), (__int64)(SpinLock + 45), (__int64)v39, 1, ProfileIdFromInterface);
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v104, (__int64 *)&v103);
    if ( (SpinLock[6] & 0x200) != 0 )
    {
      v41 = SpinLock;
    }
    else
    {
      v41 = (PKSPIN_LOCK)SpinLock[68];
    }
    WfpAleAuditEvent(
      5156,
      8,
      v94,
      *(const wchar_t **)(v41[60] + 16),
      *(unsigned __int16 *)(v41[60] + 10),
      *((_WORD *)SpinLock + 30),
      a2,
      a3,
      v90,
      a6,
      *((_WORD *)SpinLock + 20),
      *(_QWORD *)(v41[60] + 32),
      v104,
      v103,
      v114,
      v113,
      v93,
      v92,
      a5);
  }
LABEL_22:
  *v112 = v115;
  if ( (_DWORD)v24 == 259 )
  {
    v36 = -1073741790;
    WfpReportStatus(0xC0000022, "WfpAleAuthorizeAccept", 2338LL);
  }
  else
  {
    v36 = v24;
  }
  if ( (SpinLock[6] & 0x1000000) != 0 && !v36 )
  {
    v101 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v35, 5uLL, 1u, 0, &v101) )
    {
      SpinLock[56] = v101;
    }
  }
  if ( v35 )
  {
    v35->Flags &= ~0x800000u;
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( *((_QWORD *)&v116[5] + 1) )
  {
    WfpPoolFree((void **)&v116[5] + 1);
    *((_QWORD *)&v116[5] + 1) = 0LL;
    LODWORD(v116[5]) = 0;
  }
  if ( v36 < 0 )
  {
    WfpReportStatus(v36, "WfpAleAuthorizeAccept", 2385LL);
  }
  return (unsigned int)v36;
}
