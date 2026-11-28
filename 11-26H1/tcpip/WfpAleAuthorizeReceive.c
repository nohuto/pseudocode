/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1400E7878
 * Callers:
 *     WfpAleConnectAcceptIndicate @ 0x1400E7510 (WfpAleConnectAcceptIndicate.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleCacheAcceptBypass @ 0x140041A60 (AleCacheAcceptBypass.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleGetTickCount @ 0x1400AA3F0 (AleGetTickCount.c)
 *     WfpAlepAuthTelemetry @ 0x1400AA430 (WfpAlepAuthTelemetry.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     CheckAcceptBypass @ 0x1400EA228 (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAcquireEndpoint @ 0x1400F6260 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x14011A2F4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x140139D64 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x14017575C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 SpinLock,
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
  __int16 v23; // r12
  __int64 TickCount; // rax
  char v26; // r10
  KSPIN_LOCK v27; // rcx
  char v28; // dl
  char v29; // r8
  unsigned int **v30; // rax
  unsigned int v31; // ecx
  int v32; // ecx
  int v33; // edx
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  __int16 v37; // ax
  __int64 v38; // rax
  __int64 v39; // r15
  void *v40; // rdx
  int v41; // ecx
  int v42; // edx
  int v43; // ecx
  int v44; // eax
  int v45; // ecx
  __int16 v46; // ax
  __int64 v47; // rax
  __int64 v48; // rdi
  __int64 v49; // rbx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  char v59; // r9
  __int64 v60; // rbx
  __int16 v61; // bx
  KSPIN_LOCK v62; // r9
  __int64 v63; // r8
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v67; // [rsp+70h] [rbp-130h]
  int v68; // [rsp+90h] [rbp-110h]
  int v69; // [rsp+98h] [rbp-108h]
  int v70; // [rsp+A0h] [rbp-100h]
  NET_BUFFER_LIST *v71; // [rsp+B0h] [rbp-F0h]
  __int64 v72; // [rsp+C0h] [rbp-E0h]
  __int64 v73; // [rsp+D0h] [rbp-D0h]
  __int64 v74; // [rsp+F0h] [rbp-B0h]
  __int64 v75; // [rsp+100h] [rbp-A0h]
  __int64 v76; // [rsp+108h] [rbp-98h]
  char v77; // [rsp+122h] [rbp-7Eh]
  NTSTATUS v78; // [rsp+128h] [rbp-78h]
  unsigned __int16 v79; // [rsp+128h] [rbp-78h]
  __int64 v80; // [rsp+140h] [rbp-60h] BYREF
  __int64 v81; // [rsp+148h] [rbp-58h]
  int v82; // [rsp+150h] [rbp-50h]
  int v83; // [rsp+154h] [rbp-4Ch]
  int v84; // [rsp+158h] [rbp-48h]
  int v85; // [rsp+15Ch] [rbp-44h]
  __int64 v86; // [rsp+160h] [rbp-40h]
  __int64 v87; // [rsp+168h] [rbp-38h]
  __int64 v88; // [rsp+170h] [rbp-30h]
  UINT64 Signature; // [rsp+178h] [rbp-28h] BYREF
  unsigned __int64 v90; // [rsp+180h] [rbp-20h] BYREF
  unsigned __int64 v91; // [rsp+188h] [rbp-18h] BYREF
  __int64 v92; // [rsp+190h] [rbp-10h] BYREF
  __int64 v93; // [rsp+198h] [rbp-8h] BYREF
  unsigned __int32 v94; // [rsp+1A0h] [rbp+0h]
  int v95; // [rsp+1A4h] [rbp+4h]
  __int64 v96; // [rsp+1A8h] [rbp+8h] BYREF
  unsigned int *v97; // [rsp+1B0h] [rbp+10h]
  NET_BUFFER_LIST *netBufferList; // [rsp+1B8h] [rbp+18h]
  __int64 v99[2]; // [rsp+1C0h] [rbp+20h] BYREF
  int *v100; // [rsp+1D0h] [rbp+30h]
  __int64 v101; // [rsp+1D8h] [rbp+38h]
  __int64 v102; // [rsp+1E0h] [rbp+40h]
  unsigned int *v103; // [rsp+1E8h] [rbp+48h]
  __int64 v104; // [rsp+1F0h] [rbp+50h]
  __int64 v105; // [rsp+1F8h] [rbp+58h]
  _DWORD *v106; // [rsp+200h] [rbp+60h]
  __int64 v107[2]; // [rsp+208h] [rbp+68h] BYREF
  __int128 v108; // [rsp+218h] [rbp+78h]
  __int64 v109; // [rsp+228h] [rbp+88h]
  void *v110[12]; // [rsp+230h] [rbp+90h] BYREF

  v23 = a6;
  v103 = a7;
  v81 = a9;
  v85 = a11;
  v84 = a12;
  v83 = a13;
  netBufferList = a15;
  v82 = a16;
  v102 = a18;
  v106 = a19;
  v101 = a20;
  v105 = a21;
  LODWORD(v97) = 0;
  v94 = 0;
  v96 = 0LL;
  v93 = 0LL;
  v86 = a4;
  v87 = a17;
  v92 = 0LL;
  memset(v110, 0, sizeof(v110));
  v91 = 0LL;
  v109 = 0LL;
  v100 = 0LL;
  *(_OWORD *)v107 = 0LL;
  v90 = 0LL;
  v108 = 0LL;
  *(_OWORD *)v99 = 0LL;
  v77 = 0;
  v88 = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v26 = a10;
  v104 = TickCount;
  v80 = 0LL;
  if ( a10 && a17 )
  {
    v27 = *(_QWORD *)(SpinLock + 488);
    Signature = 0LL;
    if ( *(_QWORD *)(v27 + 280) )
      _InterlockedOr((volatile signed __int32 *)(a17 + 48), 0x2000000u);
    v78 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v78 && Signature )
      WfpAleAcquireEndpoint(Signature);
    if ( v78 != -1073741275 || (v28 = 1, (*(_DWORD *)(a17 + 48) & 0x2000000) != 0) )
      v28 = 0;
    if ( v28 )
    {
      v29 = 1;
      v77 = 1;
    }
    else
    {
      v29 = 0;
      v77 = 0;
    }
    v26 = a10;
  }
  else
  {
    v29 = 0;
  }
  v30 = *(unsigned int ***)(a5 + 16);
  if ( a2 == 2 )
  {
    v79 = 44;
    v99[1] = (__int64)&dword_14022F494;
    v99[0] = (__int64)&dword_14022F498;
    v100 = &dword_14022F4A4;
    LODWORD(v96) = 3;
    v31 = **v30;
    LODWORD(v93) = 3;
    LODWORD(v97) = _byteswap_ulong(v31);
    v32 = 0;
    v94 = _byteswap_ulong(*a7);
    if ( a17 )
    {
      if ( a17 != -168 )
      {
        v32 = 2 * (*(_DWORD *)(a17 + 200) & 1);
        if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
          v32 |= 0x10000u;
      }
    }
    v33 = v32 | 1;
    if ( !v26 )
      v33 = v32;
    v34 = v33 | 0x10;
    if ( (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
      v34 = v33;
    v35 = v34;
    v36 = v34 | 0x800000;
    if ( !v29 )
      v36 = v35;
    if ( a3 == 1 )
      v37 = *(unsigned __int8 *)(v81 + 4);
    else
      v37 = a6;
    v38 = CheckAcceptBypass(SpinLock, SpinLock, 2, a5, v37, a3, v86, v36, (__int64)v110, (__int64)v107);
    LODWORD(v39) = v38;
    if ( !v38 )
    {
      v40 = &unk_1401E5E08;
      goto LABEL_48;
    }
LABEL_61:
    v48 = v87;
    v49 = a5;
    goto LABEL_62;
  }
  v79 = 46;
  v99[1] = (__int64)&dword_14022F4B8;
  v99[0] = (__int64)&dword_14022F4BC;
  v100 = &dword_14022F4C8;
  LODWORD(v96) = 11;
  v97 = *v30;
  v94 = (unsigned int)a7;
  LODWORD(v93) = 11;
  v41 = 0;
  v95 = HIDWORD(v103);
  if ( a17 )
  {
    if ( a17 != -168 )
    {
      v41 = 2 * (*(_DWORD *)(a17 + 200) & 1);
      if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
        v41 |= 0x10000u;
    }
  }
  v42 = v41 | 1;
  if ( !v26 )
    v42 = v41;
  v43 = v42 | 0x10;
  if ( (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
    v43 = v42;
  v44 = v43;
  v45 = v43 | 0x800000;
  if ( !v29 )
    v45 = v44;
  if ( a2 == 23 && a3 == 58 )
    v46 = *(unsigned __int8 *)(v81 + 4);
  else
    v46 = a6;
  v47 = CheckAcceptBypass(SpinLock, SpinLock, 23, a5, v46, a3, v86, v45, (__int64)v110, (__int64)v107);
  LODWORD(v39) = v47;
  if ( v47 )
    goto LABEL_61;
  v40 = &unk_1401E5E5C;
LABEL_48:
  Signature = (UINT64)v40;
  if ( LODWORD(v107[0]) == 4097 )
  {
    v48 = v87;
    v49 = a5;
    WfpAlepAuthorizeReceive(
      (PKSPIN_LOCK)SpinLock,
      a3,
      v86,
      a5,
      (__int64)&v96,
      a6,
      *(_BYTE *)(a5 + 24),
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
      (__int64)a7,
      (__int64)&v93,
      a8,
      v81,
      0LL,
      a10,
      1,
      v85,
      v84,
      v83,
      a14,
      (__int64)netBufferList,
      v82,
      v87,
      (__int64)v99,
      v102,
      0,
      v77,
      0,
      v88,
      (__int64)v107,
      v101,
      0LL,
      (__int64)&v80 + 4,
      (__int64)&v80);
    v51 = WfpReportSysErrorAsNtStatus(v50, (int)"WfpAleAuthorizeReceive", -1073741790);
LABEL_50:
    LODWORD(v39) = v51;
    goto LABEL_62;
  }
  v52 = WfpPoolAllocNonPaged(344LL, 0x70707746u, &v92);
  LODWORD(v39) = v52;
  if ( v52 )
    goto LABEL_61;
  v53 = v92;
  *(_DWORD *)(v92 + 12) = 5;
  *(_QWORD *)(v53 + 16) = 0LL;
  *(_WORD *)(v53 + 216) = a2;
  *(_QWORD *)(v53 + 224) = a5;
  *(_WORD *)(v53 + 232) = a6;
  if ( a2 == 2 )
    *(_DWORD *)(v53 + 234) = *a7;
  else
    *(_OWORD *)(v53 + 234) = *(_OWORD *)a7;
  v54 = v104;
  v76 = v105;
  v75 = v101;
  v74 = v88;
  v73 = v102;
  v55 = v82;
  *(_WORD *)(v53 + 250) = a8;
  *(_QWORD *)(v53 + 72) = v54;
  *(_BYTE *)(v53 + 80) = 1;
  *(_QWORD *)(v53 + 24) = WfpAlepAuthorizeReceiveCompletion;
  *(_OWORD *)(v53 + 88) = *(_OWORD *)(a17 + 168);
  *(_OWORD *)(v53 + 104) = *(_OWORD *)(a17 + 184);
  *(_OWORD *)(v53 + 120) = *(_OWORD *)(a17 + 200);
  *(_OWORD *)(v53 + 136) = *(_OWORD *)(a17 + 216);
  *(_OWORD *)(v53 + 152) = *(_OWORD *)(a17 + 232);
  *(_OWORD *)(v53 + 168) = *(_OWORD *)(a17 + 248);
  *(_OWORD *)(v53 + 184) = *(_OWORD *)(a17 + 264);
  v48 = v87;
  v72 = v87;
  v71 = netBufferList;
  v49 = a5;
  v70 = v83;
  v69 = v84;
  v68 = v85;
  v67 = v81;
  *(_QWORD *)(v53 + 200) = *(_QWORD *)(a17 + 280);
  *(_QWORD *)(v53 + 208) = SpinLock;
  v56 = *(_QWORD *)(a5 + 8);
  LODWORD(v107[0]) = 4097;
  v39 = WfpAlepAuthorizeReceive(
          (PKSPIN_LOCK)SpinLock,
          a3,
          v86,
          a5,
          (__int64)&v96,
          a6,
          *(_BYTE *)(a5 + 24),
          *(_QWORD *)(v56 + 16),
          (__int64)a7,
          (__int64)&v93,
          a8,
          v67,
          v53,
          a10,
          0,
          v68,
          v69,
          v70,
          a14,
          (__int64)v71,
          v55,
          v72,
          (__int64)v99,
          v73,
          0,
          v77,
          0,
          v74,
          (__int64)v107,
          v75,
          v76,
          (__int64)&v80 + 4,
          (__int64)&v80);
  *v106 = v109;
  if ( !v39 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v99[0]);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids, SpinLock);
    }
    v51 = AleCacheAcceptBypass((BYTE12(v108) & 0x10) != 0, v79, SpinLock, a5, v86, (__int64)v110);
    goto LABEL_50;
  }
LABEL_62:
  v57 = v88;
  if ( v88 )
  {
    if ( gAleDebugEnabled )
    {
      v58 = *(_QWORD *)(v88 + 152);
      if ( v58 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v58 + 60));
    }
    WfpAleDecrementWaitRef(v57 + 128);
  }
  v59 = *(_BYTE *)(v49 + 24);
  v60 = v92;
  WfpAlepAuthTelemetry(v92, 0LL, 1, v59);
  if ( v60 )
    WfpPoolFree((void **)&v92);
  if ( LODWORD(v107[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v99[1]);
    if ( *(_DWORD *)(a5 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        v61 = a8;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            19,
            (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
            **(_QWORD **)(a5 + 16),
            __ROR2__(a6, 8),
            (__int64)a7,
            __ROR2__(a8, 8),
            a3);
        }
      }
      else
      {
        v61 = a8;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
            **(_QWORD **)(a5 + 16),
            __ROR2__(a6, 8),
            (__int64)a7,
            __ROR2__(a8, 8),
            a3);
        }
      }
    }
    else
    {
      v61 = a8;
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v48, &v91, &v90);
      v62 = *(_QWORD *)(SpinLock + 480);
      if ( v62 )
        v63 = *(_QWORD *)(v62 + 32);
      else
        v63 = 0LL;
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v64 = v81;
        v61 = __ROR2__(*(unsigned __int8 *)(v81 + 5), 8);
      }
      else
      {
        v64 = v81;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v64 + 4), 8);
      WfpAleAuditEvent(
        0x1425u,
        16,
        v79,
        *(const wchar_t **)(v62 + 16),
        *(unsigned __int16 *)(v62 + 10),
        a2,
        a5,
        v23,
        a7,
        v61,
        *(_WORD *)(SpinLock + 40),
        v63,
        v91,
        v90,
        v108,
        v107[0],
        HIDWORD(v80),
        v80,
        a10);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v48, &v91, &v90);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v65 = v81;
        v61 = __ROR2__(*(unsigned __int8 *)(v81 + 5), 8);
      }
      else
      {
        v65 = v81;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v65 + 4), 8);
      WfpAleAuditEvent(
        0x1424u,
        8,
        v79,
        *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
        a2,
        a5,
        v23,
        a7,
        v61,
        *(_WORD *)(SpinLock + 40),
        *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
        v91,
        v90,
        v108,
        v107[0],
        HIDWORD(v80),
        v80,
        a10);
    }
  }
  if ( v110[11] )
  {
    WfpPoolFree(&v110[11]);
    v110[11] = 0LL;
    LODWORD(v110[10]) = 0;
  }
  if ( (int)v39 < 0 )
    WfpReportStatus(v39, (int)"WfpAleAuthorizeReceive", 3519);
  return (unsigned int)v39;
}
