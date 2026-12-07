/*
 * XREFs of WfpAleReauthorizeOutboundConnection
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAleReauthorizeConnection
 * Callees:
 *     AleRequestTcpConnectionAbort
 *     InitializeEndpointContextFromParentContext
 *     WfpAleAuditEvent
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReauthorizePerfCounterIncrement
 *     WfpReportError
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 SpinLock,
        __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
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
        __int64 a23)
{
  unsigned __int64 v25; // r13
  __int64 v28; // r12
  int v29; // edx
  unsigned __int16 *v30; // r13
  int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // r15
  unsigned int *v34; // r13
  __int64 v36; // rcx
  PKSPIN_LOCK v37; // rcx
  bool v38; // zf
  unsigned __int64 v39; // r11
  __int16 v40; // r10
  __int64 v41; // rax
  __int16 v42; // r8
  KSPIN_LOCK *v43; // rcx
  __int64 v44; // rax
  __int16 v45; // r10
  __int16 v46; // r8
  __int64 v47; // [rsp+20h] [rbp-160h]
  unsigned __int64 v48; // [rsp+60h] [rbp-120h]
  __int16 v49; // [rsp+100h] [rbp-80h]
  unsigned int v50; // [rsp+104h] [rbp-7Ch] BYREF
  unsigned int v51; // [rsp+108h] [rbp-78h] BYREF
  unsigned __int64 v52; // [rsp+110h] [rbp-70h] BYREF
  unsigned __int64 v53; // [rsp+118h] [rbp-68h] BYREF
  __int64 v54; // [rsp+120h] [rbp-60h] BYREF
  unsigned int *v55; // [rsp+128h] [rbp-58h]
  __int128 v56; // [rsp+130h] [rbp-50h] BYREF
  unsigned __int64 v57; // [rsp+140h] [rbp-40h]
  unsigned __int64 v58; // [rsp+148h] [rbp-38h]
  unsigned __int8 v59; // [rsp+1A8h] [rbp+28h] BYREF

  v25 = 0LL;
  DWORD2(v56) = 0;
  LODWORD(v55) = 0;
  *(_QWORD *)&v56 = 0LL;
  v54 = 0LL;
  v57 = 0LL;
  v53 = 0LL;
  v58 = 0LL;
  v52 = 0LL;
  v51 = 0;
  v50 = 0;
  v59 = 0;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17, v47);
  v28 = a23;
  if ( a2 == 2 )
  {
    v49 = 48;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
    {
      v29 = 3;
      LODWORD(v56) = 3;
      v30 = (unsigned __int16 *)"*";
      DWORD2(v56) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      LODWORD(v55) = _byteswap_ulong(*a8);
      goto LABEL_4;
    }
LABEL_16:
    *(_DWORD *)v28 = 4098;
    v32 = 0LL;
    goto LABEL_7;
  }
  v49 = 50;
  if ( (unsigned int)KfdIsLayerEmpty(50LL) )
  {
    goto LABEL_16;
  }
  v29 = 11;
  LODWORD(v56) = 11;
  v30 = (unsigned __int16 *)&unk_1401E5DB4;
  v36 = **(_QWORD **)(a6 + 16);
  v55 = a8;
  *((_QWORD *)&v56 + 1) = v36;
LABEL_4:
  v31 = *(_DWORD *)(SpinLock + 48);
  LODWORD(v54) = v29;
  if ( (v31 & 0x200) != 0 || (v32 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock)) == 0 )
  {
    v32 = WfpAlepReauthorizeOutboundConnection(
            SpinLock,
            v49,
            v30,
            a2,
            a3,
            a6,
            &v56,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v54,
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
            (_DWORD *)v28,
            (int *)&v51,
            &v50,
            &v59);
  }
  v25 = v57;
LABEL_7:
  if ( a5 )
  {
    if ( !v32 )
    {
      return v32;
    }
LABEL_20:
    WfpReportError(v32, "WfpAleReauthorizeOutboundConnection");
    return v32;
  }
  if ( (_DWORD)v32 == 259 )
  {
    if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
    {
      if ( a4 )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 48), 0x8000u);
      }
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x8000u);
    }
  }
  if ( *(_DWORD *)v28 == 4097 && (*(_DWORD *)(v28 + 28) & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock) )
    {
      if ( *(_DWORD *)(SpinLock + 40) != 6 || (v43 = (KSPIN_LOCK *)SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
      {
        v43 = (KSPIN_LOCK *)a4;
      }
      WfpAleGetPrimarySidsFromPeerTokens(v43, &v53, (__int64 *)&v52);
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
      {
        v46 = __ROR2__(*(unsigned __int8 *)(v44 + 4), 8);
      }
      else
      {
        v46 = a7;
      }
      v34 = a8;
      v33 = a6;
      WfpAleAuditEvent(
        5157,
        16,
        v49,
        *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
        a2,
        a6,
        v46,
        a8,
        v45,
        *(_WORD *)(SpinLock + 40),
        *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
        v53,
        v52,
        *(_QWORD *)(v28 + 16),
        *(_DWORD *)v28,
        v51,
        v50,
        v59);
      goto LABEL_12;
    }
LABEL_11:
    v33 = a6;
    v34 = a8;
    goto LABEL_12;
  }
  if ( !(_BYTE)auditInformation
    || (*(_DWORD *)(SpinLock + 48) & 0x200) == 0 && InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock) )
  {
    goto LABEL_11;
  }
  if ( *(_DWORD *)(SpinLock + 40) != 6 || (v37 = (PKSPIN_LOCK)SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
  {
    v37 = (PKSPIN_LOCK)a4;
  }
  v38 = v37[31] == 0;
  v53 = 0LL;
  v52 = 0LL;
  if ( v38 )
  {
    goto LABEL_26;
  }
  WfpAleQueryPeerTokenInformation(v37, &v53, &v52);
  if ( v53 )
  {
    v25 = **(_QWORD **)(*(_QWORD *)(v53 + 224) + 8LL);
  }
  if ( !v52 )
  {
LABEL_26:
    v39 = v58;
  }
  else
  {
    v39 = **(_QWORD **)(*(_QWORD *)(v52 + 224) + 8LL);
  }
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
  {
    v42 = __ROR2__(*(unsigned __int8 *)(v41 + 4), 8);
  }
  else
  {
    v42 = a7;
  }
  v33 = a6;
  v48 = v25;
  v34 = a8;
  WfpAleAuditEvent(
    5156,
    8,
    v49,
    *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
    a2,
    a6,
    v42,
    a8,
    v40,
    *(_WORD *)(SpinLock + 40),
    *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
    v48,
    v39,
    *(_QWORD *)(v28 + 16),
    *(_DWORD *)v28,
    v51,
    v50,
    v59);
LABEL_12:
  if ( v32 )
  {
    if ( (*(_DWORD *)(v28 + 28) & 1) == 0 )
    {
      if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
      {
        if ( a4 && (*(_DWORD *)(a4 + 48) & 0x800) == 0 && (*(_DWORD *)(a4 + 48) & 0x8000) == 0 )
        {
          WfpAleCloseRemoteEndpointConnection(a4);
        }
      }
      else if ( (*(_DWORD *)(SpinLock + 48) & 0x800) == 0
             && (*(_DWORD *)(SpinLock + 48) & 0x8000) == 0
             && a15
             && *(_DWORD *)(a15 + 40) )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x800u);
        AleRequestTcpConnectionAbort(a2, v33, a7, v34, *(_DWORD *)(SpinLock + 44), a9);
      }
    }
    goto LABEL_20;
  }
  return v32;
}
