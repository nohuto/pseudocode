/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C0024E00
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C00249A0 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0147FE0 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        char a10,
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
        _DWORD *a22)
{
  void *v26; // r12
  int v27; // edx
  bool v28; // zf
  __int64 v29; // rdi
  __int64 v31; // rcx
  __int16 v32; // r10
  __int16 v33; // r8
  __int16 v34; // r10
  __int16 v35; // r8
  __int64 v36; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v37; // [rsp+F0h] [rbp-78h] BYREF
  int v38; // [rsp+F8h] [rbp-70h] BYREF
  unsigned int *v39; // [rsp+100h] [rbp-68h]
  int v40; // [rsp+108h] [rbp-60h] BYREF
  __int64 v41; // [rsp+110h] [rbp-58h]
  unsigned __int16 v42; // [rsp+150h] [rbp-18h]

  v37 = 0LL;
  v36 = 0LL;
  if ( a2 != 2 )
  {
    v42 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v27 = 11;
      v26 = &unk_1C019013A;
      v31 = **(_QWORD **)(a6 + 16);
      v39 = a8;
      v41 = v31;
      goto LABEL_4;
    }
LABEL_14:
    v29 = 0LL;
    goto LABEL_6;
  }
  v42 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_14;
  v26 = &unk_1C01900EC;
  v27 = 3;
  LODWORD(v41) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v39) = _byteswap_ulong(*a8);
LABEL_4:
  v28 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v38 = v27;
  v40 = v27;
  if ( !v28 || (v29 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v29 = WfpAlepReauthorizeInboundConnection(
            a1,
            v42,
            (_DWORD)v26,
            a2,
            a3,
            a6,
            (__int64)&v40,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v38,
            a9,
            a12,
            a10,
            a11,
            a4,
            a5,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            (__int64)a22);
LABEL_6:
  if ( !a5 )
  {
    if ( *a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          a4 = a1;
        WfpAleGetPrimarySidsFromPeerTokens(a4, &v37, &v36);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v32 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        else
          v32 = a9;
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v33 = __ROR2__(*(unsigned __int8 *)(a12 + 4), 8);
        else
          v33 = a7;
        WfpAleAuditEvent(
          5157,
          16,
          v42,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
          a2,
          a6,
          v33,
          (__int64)a8,
          v32,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
          v37,
          v36,
          *((_QWORD *)a22 + 2),
          *a22);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        a4 = a1;
      WfpAleGetPrimarySidsFromPeerTokens(a4, &v37, &v36);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v34 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      else
        v34 = a9;
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v35 = __ROR2__(*(unsigned __int8 *)(a12 + 4), 8);
      else
        v35 = a7;
      WfpAleAuditEvent(
        5156,
        8,
        v42,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        a2,
        a6,
        v35,
        (__int64)a8,
        v34,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        v37,
        v36,
        *((_QWORD *)a22 + 2),
        *a22);
    }
  }
  if ( v29 )
    WfpReportError(v29, (int)"WfpAleReauthorizeInboundConnection");
  return v29;
}
