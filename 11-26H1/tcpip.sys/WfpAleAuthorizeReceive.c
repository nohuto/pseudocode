/*
 * XREFs of WfpAleAuthorizeReceive
 * Callers:
 *     WfpAleConnectAcceptIndicate
 * Callees:
 *     __security_check_cookie
 *     AleCacheAcceptBypass
 *     AleGetTickCount
 *     CheckAcceptBypass
 *     memset
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDecrementWaitRef
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthTelemetry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        __int64 a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        __int64 a17,
        __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  __int64 v21; // rdi
  __int16 v24; // r12
  ULONG64 TickCount; // rax
  char v27; // r10
  KSPIN_LOCK v28; // rcx
  int v29; // edx
  int v30; // ecx
  char v31; // dl
  char v32; // al
  char v33; // r8
  unsigned int **v34; // rax
  unsigned int v35; // ecx
  int v36; // ecx
  int v37; // edx
  int v38; // ecx
  int v39; // eax
  int v40; // ecx
  int v41; // edx
  __int16 v42; // ax
  __int64 v43; // r15
  unsigned __int16 *v44; // rdx
  int v45; // ecx
  int v46; // edx
  int v47; // ecx
  int v48; // eax
  int v49; // ecx
  int v50; // edx
  __int16 v51; // ax
  KSPIN_LOCK *v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  ULONG64 v57; // rax
  int v58; // ecx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  char v62; // r9
  __int64 v63; // rbx
  __int16 v64; // bx
  KSPIN_LOCK v65; // r9
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v70; // [rsp+28h] [rbp-178h]
  __int64 v71; // [rsp+38h] [rbp-168h]
  __int16 v72[4]; // [rsp+40h] [rbp-160h]
  __int64 v73; // [rsp+70h] [rbp-130h]
  int v74; // [rsp+90h] [rbp-110h]
  int v75; // [rsp+98h] [rbp-108h]
  int v76; // [rsp+A0h] [rbp-100h]
  NET_BUFFER_LIST *v77; // [rsp+B0h] [rbp-F0h]
  __int64 v78; // [rsp+C0h] [rbp-E0h]
  _QWORD *v79; // [rsp+D0h] [rbp-D0h]
  __int64 v80; // [rsp+F0h] [rbp-B0h]
  _QWORD *v81; // [rsp+100h] [rbp-A0h]
  __int64 v82; // [rsp+108h] [rbp-98h]
  char v83; // [rsp+121h] [rbp-7Fh]
  char v84; // [rsp+122h] [rbp-7Eh]
  char v85; // [rsp+123h] [rbp-7Dh]
  NTSTATUS v86; // [rsp+128h] [rbp-78h]
  unsigned __int16 v87; // [rsp+128h] [rbp-78h]
  __int64 v88; // [rsp+140h] [rbp-60h] BYREF
  __int64 v89; // [rsp+148h] [rbp-58h]
  int v90; // [rsp+150h] [rbp-50h]
  int v91; // [rsp+154h] [rbp-4Ch]
  int v92; // [rsp+158h] [rbp-48h]
  int v93; // [rsp+15Ch] [rbp-44h]
  __int64 v94; // [rsp+160h] [rbp-40h]
  __int64 v95; // [rsp+168h] [rbp-38h]
  __int64 v96; // [rsp+170h] [rbp-30h] BYREF
  UINT64 Signature; // [rsp+178h] [rbp-28h] BYREF
  unsigned __int64 v98; // [rsp+180h] [rbp-20h] BYREF
  unsigned __int64 v99; // [rsp+188h] [rbp-18h] BYREF
  __int64 v100; // [rsp+190h] [rbp-10h] BYREF
  __int128 v101; // [rsp+198h] [rbp-8h] BYREF
  __int128 v102; // [rsp+1A8h] [rbp+8h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+1B8h] [rbp+18h]
  __int64 v104[2]; // [rsp+1C0h] [rbp+20h] BYREF
  int *v105; // [rsp+1D0h] [rbp+30h]
  __int64 v106; // [rsp+1D8h] [rbp+38h]
  __int64 v107; // [rsp+1E0h] [rbp+40h]
  unsigned int *v108; // [rsp+1E8h] [rbp+48h]
  ULONG64 v109; // [rsp+1F0h] [rbp+50h]
  __int64 v110; // [rsp+1F8h] [rbp+58h]
  _DWORD *v111; // [rsp+200h] [rbp+60h]
  __int64 v112[2]; // [rsp+208h] [rbp+68h] BYREF
  __int128 v113; // [rsp+218h] [rbp+78h]
  __int64 v114; // [rsp+228h] [rbp+88h]
  _OWORD v115[6]; // [rsp+230h] [rbp+90h] BYREF

  v21 = 0LL;
  v24 = a6;
  v108 = a7;
  v89 = a9;
  v93 = a11;
  v92 = a12;
  v91 = a13;
  netBufferList = a15;
  v90 = a16;
  v107 = a18;
  v111 = a19;
  v106 = a20;
  v110 = a21;
  DWORD2(v102) = 0;
  DWORD2(v101) = 0;
  *(_QWORD *)&v102 = 0LL;
  *(_QWORD *)&v101 = 0LL;
  v94 = a4;
  v95 = a17;
  v100 = 0LL;
  memset(v115, 0, sizeof(v115));
  v99 = 0LL;
  v114 = 0LL;
  v105 = 0LL;
  *(_OWORD *)v112 = 0LL;
  v98 = 0LL;
  v113 = 0LL;
  v85 = 0;
  *(_OWORD *)v104 = 0LL;
  v84 = 0;
  v83 = 0;
  v96 = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v27 = a10;
  v109 = TickCount;
  v88 = 0LL;
  if ( a10 && a17 )
  {
    v28 = SpinLock[61];
    Signature = 0LL;
    if ( *(_QWORD *)(v28 + 280) )
    {
      _InterlockedOr((volatile signed __int32 *)(a17 + 48), 0x2000000u);
    }
    v86 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v86 && Signature && (WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, (ULONG_PTR **)&v96), (v21 = v96) != 0) )
    {
      v29 = *(_DWORD *)(*(_QWORD *)(v96 + 488) + 272LL);
    }
    else
    {
      v29 = 0;
    }
    if ( v21 )
    {
      v30 = *(int *)(v21 + 52) >> 31;
    }
    else
    {
      v30 = 0;
    }
    if ( !v21 || (*(_DWORD *)(a17 + 48) & 0x2000000) == 0 || (v85 = 1, v29 != *(_DWORD *)(SpinLock[61] + 272)) )
    {
      v85 = 0;
    }
    if ( v86 != STATUS_NOT_FOUND || (v31 = 1, (*(_DWORD *)(a17 + 48) & 0x2000000) != 0) )
    {
      v31 = 0;
    }
    if ( !v21 || (SpinLock[6] & 0x2000000) != 0 || (v32 = 1, (v30 & 0x40000000) == 0) )
    {
      v32 = 0;
    }
    v83 = v32;
    if ( v31 || v32 )
    {
      v33 = 1;
      v84 = 1;
    }
    else
    {
      v33 = 0;
      v84 = 0;
    }
    v27 = a10;
  }
  else
  {
    v33 = 0;
  }
  v34 = *(unsigned int ***)(a5 + 16);
  if ( a2 == 2 )
  {
    v87 = 44;
    v104[1] = (__int64)&dword_14022F494;
    v104[0] = (__int64)&dword_14022F498;
    v105 = &dword_14022F4A4;
    LODWORD(v102) = 3;
    v35 = **v34;
    LODWORD(v101) = 3;
    DWORD2(v102) = _byteswap_ulong(v35);
    v36 = 0;
    DWORD2(v101) = _byteswap_ulong(*a7);
    if ( a17 )
    {
      if ( a17 != -168 )
      {
        v36 = 2 * (*(_DWORD *)(a17 + 200) & 1);
        if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
        {
          v36 |= 0x10000u;
        }
      }
    }
    v37 = v36 | 1;
    if ( !v27 )
    {
      v37 = v36;
    }
    v38 = v37 | 0x10;
    if ( (SpinLock[6] & 0x10) == 0 )
    {
      v38 = v37;
    }
    v39 = v38 | 0x400000;
    if ( !v85 )
    {
      v39 = v38;
    }
    v40 = v39 | 0x800000;
    if ( !v33 )
    {
      v40 = v39;
    }
    v41 = v40 | 0x1000000;
    if ( !v83 )
    {
      v41 = v40;
    }
    if ( a3 == 1 )
    {
      v42 = *(unsigned __int8 *)(v89 + 4);
    }
    else
    {
      v42 = a6;
    }
    v43 = CheckAcceptBypass((__int64)SpinLock, (__int64)SpinLock, 2, a5, v42, a3, v94, v41, v115, (__int64)v112);
    if ( !v43 )
    {
      v44 = (unsigned __int16 *)&unk_1401E5E08;
      goto LABEL_70;
    }
LABEL_83:
    v52 = (KSPIN_LOCK *)v95;
    v53 = a5;
    goto LABEL_84;
  }
  v87 = 46;
  v104[1] = (__int64)&dword_14022F4B8;
  v104[0] = (__int64)&dword_14022F4BC;
  v105 = &dword_14022F4C8;
  LODWORD(v102) = 11;
  *((_QWORD *)&v102 + 1) = *v34;
  *((_QWORD *)&v101 + 1) = __PAIR64__(HIDWORD(v108), (unsigned int)a7);
  LODWORD(v101) = 11;
  v45 = 0;
  if ( a17 )
  {
    if ( a17 != -168 )
    {
      v45 = 2 * (*(_DWORD *)(a17 + 200) & 1);
      if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
      {
        v45 |= 0x10000u;
      }
    }
  }
  v46 = v45 | 1;
  if ( !v27 )
  {
    v46 = v45;
  }
  v47 = v46 | 0x10;
  if ( (SpinLock[6] & 0x10) == 0 )
  {
    v47 = v46;
  }
  v48 = v47 | 0x400000;
  if ( !v85 )
  {
    v48 = v47;
  }
  v49 = v48 | 0x800000;
  if ( !v33 )
  {
    v49 = v48;
  }
  v50 = v49 | 0x1000000;
  if ( !v83 )
  {
    v50 = v49;
  }
  if ( a2 == 23 && a3 == 58 )
  {
    v51 = *(unsigned __int8 *)(v89 + 4);
  }
  else
  {
    v51 = a6;
  }
  v43 = CheckAcceptBypass((__int64)SpinLock, (__int64)SpinLock, 23, a5, v51, a3, v94, v50, v115, (__int64)v112);
  if ( v43 )
  {
    goto LABEL_83;
  }
  v44 = (unsigned __int16 *)&unk_1401E5E5C;
LABEL_70:
  Signature = (UINT64)v44;
  if ( LODWORD(v112[0]) == 4097 )
  {
    v52 = (KSPIN_LOCK *)v95;
    v53 = a5;
    WfpAlepAuthorizeReceive(
      SpinLock,
      v87,
      v44,
      a2,
      a3,
      (int **)v94,
      a5,
      &v102,
      a6,
      *(_BYTE *)(a5 + 24),
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
      (__int64)a7,
      &v101,
      a8,
      v89,
      0LL,
      a10,
      1,
      v93,
      v92,
      v91,
      a14,
      (__int64)netBufferList,
      v90,
      v95,
      (__int64)v104,
      (_QWORD *)v107,
      v85,
      v84,
      v83,
      v96,
      (__int64)v112,
      (_QWORD *)v106,
      0LL,
      (int *)&v88 + 1,
      &v88);
    v55 = WfpReportSysErrorAsNtStatus(v54, "WfpAleAuthorizeReceive", -1073741790);
LABEL_72:
    LODWORD(v43) = v55;
    goto LABEL_84;
  }
  v43 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', &v100);
  if ( v43 )
  {
    goto LABEL_83;
  }
  v56 = v100;
  *(_DWORD *)(v100 + 12) = 5;
  *(_QWORD *)(v56 + 16) = 0LL;
  *(_WORD *)(v56 + 216) = a2;
  *(_QWORD *)(v56 + 224) = a5;
  *(_WORD *)(v56 + 232) = a6;
  if ( a2 == 2 )
  {
    *(_DWORD *)(v56 + 234) = *a7;
  }
  else
  {
    *(_OWORD *)(v56 + 234) = *(_OWORD *)a7;
  }
  v57 = v109;
  v82 = v110;
  v81 = (_QWORD *)v106;
  v80 = v96;
  v79 = (_QWORD *)v107;
  v58 = v90;
  *(_WORD *)(v56 + 250) = a8;
  *(_QWORD *)(v56 + 72) = v57;
  *(_BYTE *)(v56 + 80) = 1;
  *(_QWORD *)(v56 + 24) = WfpAlepAuthorizeReceiveCompletion;
  *(_OWORD *)(v56 + 88) = *(_OWORD *)(a17 + 168);
  *(_OWORD *)(v56 + 104) = *(_OWORD *)(a17 + 184);
  *(_OWORD *)(v56 + 120) = *(_OWORD *)(a17 + 200);
  *(_OWORD *)(v56 + 136) = *(_OWORD *)(a17 + 216);
  *(_OWORD *)(v56 + 152) = *(_OWORD *)(a17 + 232);
  *(_OWORD *)(v56 + 168) = *(_OWORD *)(a17 + 248);
  *(_OWORD *)(v56 + 184) = *(_OWORD *)(a17 + 264);
  v52 = (KSPIN_LOCK *)v95;
  v78 = v95;
  v77 = netBufferList;
  v53 = a5;
  v76 = v91;
  v75 = v92;
  v74 = v93;
  v73 = v89;
  *(_QWORD *)(v56 + 200) = *(_QWORD *)(a17 + 280);
  *(_QWORD *)(v56 + 208) = SpinLock;
  v59 = *(_QWORD *)(a5 + 8);
  LODWORD(v112[0]) = 4097;
  v43 = WfpAlepAuthorizeReceive(
          SpinLock,
          v87,
          (unsigned __int16 *)Signature,
          a2,
          a3,
          (int **)v94,
          a5,
          &v102,
          a6,
          *(_BYTE *)(a5 + 24),
          *(_QWORD *)(v59 + 16),
          (__int64)a7,
          &v101,
          a8,
          v73,
          v56,
          a10,
          0,
          v74,
          v75,
          v76,
          a14,
          (__int64)v77,
          v58,
          v78,
          (__int64)v104,
          v79,
          v85,
          v84,
          v83,
          v80,
          (__int64)v112,
          v81,
          v82,
          (int *)&v88 + 1,
          &v88);
  *v111 = v114;
  if ( !v43 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v104[0]);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids, SpinLock);
    }
    v55 = AleCacheAcceptBypass((BYTE12(v113) & 0x10) != 0, v87, (__int64)SpinLock, a5, v94, (__int64)v115);
    goto LABEL_72;
  }
LABEL_84:
  v60 = v96;
  if ( v96 )
  {
    if ( gAleDebugEnabled )
    {
      v61 = *(_QWORD *)(v96 + 152);
      if ( v61 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v61 + 60));
      }
    }
    WfpAleDecrementWaitRef(v60 + 128);
  }
  v62 = *(_BYTE *)(v53 + 24);
  v63 = v100;
  WfpAlepAuthTelemetry(v100, 0LL, 1, v62);
  if ( v63 )
  {
    WfpPoolFree((void **)&v100);
  }
  if ( LODWORD(v112[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v104[1]);
    if ( *(_DWORD *)(a5 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        v64 = a8;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          *(_DWORD *)v72 = a3;
          LODWORD(v71) = (unsigned __int16)__ROR2__(a8, 8);
          LODWORD(v70) = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV4_d_IPV4_dd(
            WPP_GLOBAL_Control->Logger,
            0x13u,
            (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(const wchar_t **)(SpinLock[60] + 16),
            **(_QWORD **)(a5 + 16),
            v70,
            a7,
            v71,
            *(_QWORD *)v72);
        }
      }
      else
      {
        v64 = a8;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          *(_DWORD *)v72 = a3;
          LODWORD(v71) = (unsigned __int16)__ROR2__(a8, 8);
          LODWORD(v70) = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV6_d_IPV6_dd(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(const wchar_t **)(SpinLock[60] + 16),
            **(_QWORD **)(a5 + 16),
            v70,
            a7,
            v71,
            *(_QWORD *)v72);
        }
      }
    }
    else
    {
      v64 = a8;
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v52, &v99, (__int64 *)&v98);
      v65 = SpinLock[60];
      if ( v65 )
      {
        v66 = *(_QWORD *)(v65 + 32);
      }
      else
      {
        v66 = 0LL;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v67 = v89;
        v64 = __ROR2__(*(unsigned __int8 *)(v89 + 5), 8);
      }
      else
      {
        v67 = v89;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v24 = __ROR2__(*(unsigned __int8 *)(v67 + 4), 8);
      }
      WfpAleAuditEvent(
        5157,
        16,
        v87,
        *(const wchar_t **)(v65 + 16),
        *(unsigned __int16 *)(v65 + 10),
        a2,
        a5,
        v24,
        a7,
        v64,
        *((_WORD *)SpinLock + 20),
        v66,
        v99,
        v98,
        v113,
        v112[0],
        HIDWORD(v88),
        v88,
        a10);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v52, &v99, (__int64 *)&v98);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v68 = v89;
        v64 = __ROR2__(*(unsigned __int8 *)(v89 + 5), 8);
      }
      else
      {
        v68 = v89;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v24 = __ROR2__(*(unsigned __int8 *)(v68 + 4), 8);
      }
      WfpAleAuditEvent(
        5156,
        8,
        v87,
        *(const wchar_t **)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        a2,
        a5,
        v24,
        a7,
        v64,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(SpinLock[60] + 32),
        v99,
        v98,
        v113,
        v112[0],
        HIDWORD(v88),
        v88,
        a10);
    }
  }
  if ( *((_QWORD *)&v115[5] + 1) )
  {
    WfpPoolFree((void **)&v115[5] + 1);
    *((_QWORD *)&v115[5] + 1) = 0LL;
    LODWORD(v115[5]) = 0;
  }
  if ( (int)v43 < 0 )
  {
    WfpReportStatus(v43, "WfpAleAuthorizeReceive", 3519LL);
  }
  return (unsigned int)v43;
}
