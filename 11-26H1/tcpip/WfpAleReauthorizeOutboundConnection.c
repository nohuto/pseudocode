/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x140080020
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x140081B70 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x14007F770 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x14011A2F4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140158580 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleRequestTcpConnectionAbort @ 0x140174FBC (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned __int16 a7,
        unsigned int *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        _DWORD *a23)
{
  __int64 v25; // r13
  _DWORD *v28; // r12
  int v29; // edx
  const char *v30; // r13
  int v31; // eax
  __int64 v32; // rdi
  int v33; // r15d
  int v34; // r13d
  __int64 v36; // rcx
  PKSPIN_LOCK v37; // rcx
  bool v38; // zf
  __int64 v39; // r11
  __int16 v40; // r10
  __int64 v41; // rax
  unsigned __int16 v42; // r8
  PKSPIN_LOCK v43; // rcx
  __int64 v44; // rax
  __int16 v45; // r10
  unsigned __int16 v46; // r8
  int v47; // [rsp+28h] [rbp-158h]
  int v48; // [rsp+38h] [rbp-148h]
  int v49; // [rsp+48h] [rbp-138h]
  int v50; // [rsp+50h] [rbp-130h]
  __int64 v51; // [rsp+60h] [rbp-120h]
  int v52; // [rsp+90h] [rbp-F0h]
  unsigned __int16 v53; // [rsp+100h] [rbp-80h]
  int v54; // [rsp+104h] [rbp-7Ch] BYREF
  int v55; // [rsp+108h] [rbp-78h] BYREF
  __int64 v56; // [rsp+110h] [rbp-70h] BYREF
  __int64 v57; // [rsp+118h] [rbp-68h] BYREF
  __int64 v58; // [rsp+120h] [rbp-60h] BYREF
  unsigned int *v59; // [rsp+128h] [rbp-58h]
  __int64 v60; // [rsp+130h] [rbp-50h] BYREF
  __int64 v61; // [rsp+138h] [rbp-48h]
  __int64 v62; // [rsp+140h] [rbp-40h]
  __int64 v63; // [rsp+148h] [rbp-38h]
  char v64; // [rsp+1A8h] [rbp+28h] BYREF

  v25 = 0LL;
  LODWORD(v61) = 0;
  LODWORD(v59) = 0;
  v60 = 0LL;
  v58 = 0LL;
  v62 = 0LL;
  v57 = 0LL;
  v63 = 0LL;
  v56 = 0LL;
  v55 = 0;
  v54 = 0;
  v64 = 0;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17);
  v28 = a23;
  if ( a2 == 2 )
  {
    v53 = 48;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
    {
      v29 = 3;
      LODWORD(v60) = 3;
      v30 = "*";
      LODWORD(v61) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      LODWORD(v59) = _byteswap_ulong(*a8);
      goto LABEL_4;
    }
LABEL_16:
    *v28 = 4098;
    v32 = 0LL;
    goto LABEL_7;
  }
  v53 = 50;
  if ( (unsigned int)KfdIsLayerEmpty(50LL) )
    goto LABEL_16;
  v29 = 11;
  LODWORD(v60) = 11;
  v30 = (const char *)&unk_1401E5DB4;
  v36 = **(_QWORD **)(a6 + 16);
  v59 = a8;
  v61 = v36;
LABEL_4:
  v31 = *((_DWORD *)SpinLock + 12);
  LODWORD(v58) = v29;
  if ( (v31 & 0x200) != 0 || (v32 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock)) == 0 )
    v32 = WfpAlepReauthorizeOutboundConnection(
            (_DWORD)SpinLock,
            v53,
            (_DWORD)v30,
            a2,
            a3,
            a6,
            (__int64)&v60,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v58,
            a9,
            a11,
            a10,
            a4,
            a5,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            a22,
            (__int64)v28,
            (__int64)&v55,
            (__int64)&v54,
            (__int64)&v64);
  v25 = v62;
LABEL_7:
  if ( a5 )
  {
    if ( !v32 )
      return v32;
LABEL_20:
    WfpReportError(v32, "WfpAleReauthorizeOutboundConnection");
    return v32;
  }
  if ( (_DWORD)v32 == 259 )
  {
    if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
    {
      if ( a4 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 48), 0x8000u);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x8000u);
    }
  }
  if ( *v28 == 4097 && (v28[7] & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (SpinLock[6] & 0x200) != 0 || !InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock) )
    {
      if ( *((_DWORD *)SpinLock + 10) != 6 || (v43 = SpinLock, (SpinLock[6] & 0x10) != 0) )
        v43 = (PKSPIN_LOCK)a4;
      WfpAleGetPrimarySidsFromPeerTokens(v43, &v57, &v56);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v44 = a11;
        v45 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v45 = a9;
        v44 = a11;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v46 = __ROR2__(*(unsigned __int8 *)(v44 + 4), 8);
      else
        v46 = a7;
      v34 = (int)a8;
      v33 = a6;
      LOBYTE(v52) = v64;
      LOWORD(v50) = *((_WORD *)SpinLock + 20);
      LOWORD(v49) = v45;
      LOWORD(v48) = v46;
      LOWORD(v47) = a2;
      WfpAleAuditEvent(
        5157LL,
        16LL,
        v53,
        *(_QWORD *)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        v47,
        a6,
        v48,
        a8,
        v49,
        v50,
        *(_QWORD *)(SpinLock[60] + 32),
        v57,
        v56,
        *((_QWORD *)v28 + 2),
        *v28,
        v55,
        v54,
        v52);
      goto LABEL_12;
    }
LABEL_11:
    v33 = a6;
    v34 = (int)a8;
    goto LABEL_12;
  }
  if ( !(_BYTE)auditInformation
    || (SpinLock[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock) )
  {
    goto LABEL_11;
  }
  if ( *((_DWORD *)SpinLock + 10) != 6 || (v37 = SpinLock, (SpinLock[6] & 0x10) != 0) )
    v37 = (PKSPIN_LOCK)a4;
  v38 = v37[31] == 0;
  v57 = 0LL;
  v56 = 0LL;
  if ( v38 )
    goto LABEL_26;
  WfpAleQueryPeerTokenInformation(v37, &v57, &v56);
  if ( v57 )
    v25 = **(_QWORD **)(*(_QWORD *)(v57 + 224) + 8LL);
  if ( !v56 )
LABEL_26:
    v39 = v63;
  else
    v39 = **(_QWORD **)(*(_QWORD *)(v56 + 224) + 8LL);
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v41 = a11;
    v40 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
  }
  else
  {
    v40 = a9;
    v41 = a11;
  }
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    v42 = __ROR2__(*(unsigned __int8 *)(v41 + 4), 8);
  else
    v42 = a7;
  v33 = a6;
  LOBYTE(v52) = v64;
  v51 = v25;
  v34 = (int)a8;
  LOWORD(v50) = *((_WORD *)SpinLock + 20);
  LOWORD(v49) = v40;
  LOWORD(v48) = v42;
  LOWORD(v47) = a2;
  WfpAleAuditEvent(
    5156LL,
    8LL,
    v53,
    *(_QWORD *)(SpinLock[60] + 16),
    *(unsigned __int16 *)(SpinLock[60] + 10),
    v47,
    a6,
    v48,
    a8,
    v49,
    v50,
    *(_QWORD *)(SpinLock[60] + 32),
    v51,
    v39,
    *((_QWORD *)v28 + 2),
    *v28,
    v55,
    v54,
    v52);
LABEL_12:
  if ( v32 )
  {
    if ( (v28[7] & 1) == 0 )
    {
      if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
      {
        if ( a4 && (*(_DWORD *)(a4 + 48) & 0x800) == 0 && (*(_DWORD *)(a4 + 48) & 0x8000) == 0 )
          WfpAleCloseRemoteEndpointConnection(a4);
      }
      else if ( (SpinLock[6] & 0x800) == 0 && (SpinLock[6] & 0x8000) == 0 && a15 && *(_DWORD *)(a15 + 40) )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x800u);
        AleRequestTcpConnectionAbort(a2, v33, a7, v34, *((_DWORD *)SpinLock + 11), a9);
      }
    }
    goto LABEL_20;
  }
  return v32;
}
