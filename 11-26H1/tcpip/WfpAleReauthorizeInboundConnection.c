/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x14007F000
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x14007F770 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleAcquireEndpoint @ 0x1400F6260 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x14011A2F4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int64 a3,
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
        unsigned int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        _DWORD *a22)
{
  unsigned int v22; // r15d
  unsigned __int16 *v23; // rbx
  __int64 v24; // r14
  int v25; // r13d
  unsigned __int16 v26; // di
  char v27; // si
  unsigned __int16 v28; // r12
  void *v29; // rdx
  int v30; // eax
  char v31; // r15
  __int64 v32; // rbx
  _DWORD *v33; // r14
  PDEVICE_OBJECT v34; // rcx
  ULONG_PTR v36; // rcx
  __int64 v37; // rcx
  unsigned __int16 *v38; // rax
  bool v39; // zf
  __int64 v40; // r8
  __int64 v41; // r10
  __int16 v42; // r11
  __int64 v43; // rax
  unsigned __int16 *v44; // rax
  __int64 v45; // rax
  __int16 v46; // r8
  __int64 v47; // [rsp+20h] [rbp-150h]
  int v48; // [rsp+28h] [rbp-148h]
  int v49; // [rsp+38h] [rbp-138h]
  int v50; // [rsp+48h] [rbp-128h]
  int v51; // [rsp+50h] [rbp-120h]
  int v52; // [rsp+90h] [rbp-E0h]
  unsigned int v53; // [rsp+A8h] [rbp-C8h]
  int v54; // [rsp+F0h] [rbp-80h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-78h]
  __int64 v56; // [rsp+100h] [rbp-70h] BYREF
  __int64 v57; // [rsp+108h] [rbp-68h] BYREF
  __int64 v58; // [rsp+110h] [rbp-60h]
  __int64 v59; // [rsp+118h] [rbp-58h]
  __int64 v60; // [rsp+120h] [rbp-50h] BYREF
  unsigned int *v61; // [rsp+128h] [rbp-48h]
  __int64 v62; // [rsp+130h] [rbp-40h] BYREF
  __int64 v63; // [rsp+138h] [rbp-38h]
  int v65; // [rsp+188h] [rbp+18h] BYREF
  unsigned __int16 *v66; // [rsp+198h] [rbp+28h]

  v66 = (unsigned __int16 *)a4;
  v22 = a17;
  v23 = SpinLock;
  LODWORD(v63) = 0;
  LODWORD(v61) = 0;
  v62 = 0LL;
  v60 = 0LL;
  v24 = 0LL;
  v58 = 0LL;
  v25 = a3;
  v57 = 0LL;
  v26 = a2;
  v59 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v54 = 0;
  v65 = 0;
  WfpAleReauthorizePerfCounterIncrement(0LL, a2, a3, a17);
  if ( a10 )
  {
    v36 = *((_QWORD *)v23 + 93);
    if ( v36 )
    {
      if ( v25 == 6 )
      {
        WfpAleAcquireEndpoint(v36);
        v24 = v55;
      }
    }
  }
  v27 = a5;
  if ( v26 != 2 )
  {
    v28 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v29 = &unk_1401E5E5C;
      LODWORD(v62) = 11;
      v37 = **(_QWORD **)(a6 + 16);
      v61 = a8;
      v63 = v37;
      LODWORD(v60) = 11;
      goto LABEL_5;
    }
LABEL_17:
    v32 = 0LL;
    goto LABEL_18;
  }
  v28 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_17;
  v29 = &unk_1401E5E08;
  LODWORD(v62) = 3;
  LODWORD(v63) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v60) = 3;
  LODWORD(v61) = _byteswap_ulong(*a8);
LABEL_5:
  v30 = *((_DWORD *)v23 + 12);
  v55 = (__int64)v29;
  if ( (v30 & 0x200) != 0 )
  {
LABEL_6:
    v53 = v22;
    v31 = a10;
    v32 = WfpAlepReauthorizeInboundConnection(
            (_DWORD)v23,
            v28,
            (_DWORD)v29,
            v26,
            v25,
            a6,
            (__int64)&v62,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v60,
            a9,
            a12,
            a10,
            a11,
            (__int64)v66,
            v27,
            a13,
            a14,
            a15,
            a16,
            v53,
            a18,
            a19,
            a20,
            a21,
            v24,
            (__int64)a22,
            (__int64)&v54,
            (__int64)&v65);
    goto LABEL_7;
  }
  v32 = InitializeEndpointContextFromParentContext(v23);
  if ( !v32 )
  {
    LODWORD(v23) = (_DWORD)SpinLock;
    LODWORD(v29) = v55;
    goto LABEL_6;
  }
LABEL_18:
  v31 = a10;
LABEL_7:
  if ( v27 )
  {
    if ( !v32 )
      return v32;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return v32;
    goto LABEL_22;
  }
  v33 = a22;
  if ( *a22 != 4097 || !HIBYTE(auditInformation) )
  {
    if ( !(_BYTE)auditInformation
      || (*((_DWORD *)SpinLock + 12) & 0x200) == 0 && InitializeEndpointContextFromParentContext(SpinLock) )
    {
      goto LABEL_10;
    }
    if ( *((_DWORD *)SpinLock + 10) != 6 || (*((_DWORD *)SpinLock + 12) & 0x10) != 0 )
      v38 = v66;
    else
      v38 = SpinLock;
    v39 = *((_QWORD *)v38 + 31) == 0LL;
    v57 = 0LL;
    v56 = 0LL;
    if ( v39 )
    {
      v40 = v58;
    }
    else
    {
      WfpAleQueryPeerTokenInformation(v38, &v57, &v56);
      if ( v57 )
        v40 = **(_QWORD **)(*(_QWORD *)(v57 + 224) + 8LL);
      else
        v40 = v58;
      if ( v56 )
      {
        v41 = **(_QWORD **)(*(_QWORD *)(v56 + 224) + 8LL);
LABEL_32:
        if ( v26 == 2 )
        {
          if ( v25 == 1 )
          {
LABEL_49:
            v43 = a12;
            v42 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_35:
            if ( v26 == 2 )
            {
              if ( v25 != 1 )
              {
LABEL_37:
                LOBYTE(v52) = v31;
                LOWORD(v51) = SpinLock[20];
                LOWORD(v50) = v42;
                LOWORD(v49) = a7;
                LOWORD(v48) = v26;
                WfpAleAuditEvent(
                  5156LL,
                  8LL,
                  v28,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
                  v48,
                  a6,
                  v49,
                  a8,
                  v50,
                  v51,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
                  v40,
                  v41,
                  *((_QWORD *)v33 + 2),
                  *v33,
                  v54,
                  v65,
                  v52);
                goto LABEL_10;
              }
            }
            else if ( v26 != 23 || v25 != 58 )
            {
              goto LABEL_37;
            }
            a7 = __ROR2__(*(unsigned __int8 *)(v43 + 4), 8);
            goto LABEL_37;
          }
        }
        else if ( v26 == 23 && v25 == 58 )
        {
          goto LABEL_49;
        }
        v42 = a9;
        v43 = a12;
        goto LABEL_35;
      }
    }
    v41 = v59;
    goto LABEL_32;
  }
  if ( (*((_DWORD *)SpinLock + 12) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock) )
  {
    if ( *((_DWORD *)SpinLock + 10) != 6 || (*((_DWORD *)SpinLock + 12) & 0x10) != 0 )
      v44 = v66;
    else
      v44 = SpinLock;
    WfpAleGetPrimarySidsFromPeerTokens(v44, &v57, &v56);
    if ( v26 == 2 )
    {
      if ( v25 == 1 )
      {
LABEL_66:
        v45 = a12;
        v46 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        goto LABEL_68;
      }
    }
    else if ( v26 == 23 && v25 == 58 )
    {
      goto LABEL_66;
    }
    v46 = a9;
    v45 = a12;
LABEL_68:
    if ( v26 == 2 )
    {
      if ( v25 != 1 )
      {
LABEL_74:
        LOBYTE(v52) = v31;
        LOWORD(v51) = SpinLock[20];
        LOWORD(v50) = v46;
        LOWORD(v49) = a7;
        LOWORD(v48) = v26;
        WfpAleAuditEvent(
          5157LL,
          16LL,
          v28,
          *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
          v48,
          a6,
          v49,
          a8,
          v50,
          v51,
          *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
          v57,
          v56,
          *((_QWORD *)v33 + 2),
          *v33,
          v54,
          v65,
          v52);
        goto LABEL_10;
      }
    }
    else if ( v26 != 23 || v25 != 58 )
    {
      goto LABEL_74;
    }
    a7 = __ROR2__(*(unsigned __int8 *)(v45 + 4), 8);
    goto LABEL_74;
  }
LABEL_10:
  if ( !v32 )
    return v32;
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
    return v32;
LABEL_22:
  if ( (*((_DWORD *)v34 + 11) & 0x1000) != 0 )
  {
    LODWORD(v47) = v32;
    WPP_SF_sd(
      *((_QWORD *)v34 + 3),
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAleReauthorizeInboundConnection",
      v47);
  }
  return v32;
}
