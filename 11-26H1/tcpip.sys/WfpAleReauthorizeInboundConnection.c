/*
 * XREFs of WfpAleReauthorizeInboundConnection
 * Callers:
 *     WfpAleReauthorizeConnection
 * Callees:
 *     InitializeEndpointContextFromParentContext
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDecrementWaitRef
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReauthorizePerfCounterIncrement
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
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
  int v22; // r15d
  PKSPIN_LOCK v23; // rbx
  ULONG_PTR *v24; // r14
  char v27; // si
  __int16 v28; // r12
  ULONG_PTR *v29; // rdx
  int v30; // eax
  unsigned __int8 v31; // r15
  __int64 v32; // rbx
  _DWORD *v33; // r14
  WPP_TRACE_CONTROL_BLOCK *v34; // rcx
  _LIST_ENTRY *v36; // rcx
  __int64 v37; // rcx
  PKSPIN_LOCK v38; // rax
  bool v39; // zf
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // r10
  __int16 v42; // r11
  __int64 v43; // rax
  KSPIN_LOCK *v44; // rax
  ULONG_PTR v45; // rax
  __int64 v46; // rax
  __int16 v47; // r8
  __int64 v48; // [rsp+20h] [rbp-150h]
  __int64 v49; // [rsp+20h] [rbp-150h]
  unsigned int v50; // [rsp+A8h] [rbp-C8h]
  unsigned int v51; // [rsp+F0h] [rbp-80h] BYREF
  ULONG_PTR *v52; // [rsp+F8h] [rbp-78h] BYREF
  unsigned __int64 v53; // [rsp+100h] [rbp-70h] BYREF
  unsigned __int64 v54; // [rsp+108h] [rbp-68h] BYREF
  unsigned __int64 v55; // [rsp+110h] [rbp-60h]
  unsigned __int64 v56; // [rsp+118h] [rbp-58h]
  __int128 v57; // [rsp+120h] [rbp-50h] BYREF
  __int64 v58; // [rsp+130h] [rbp-40h] BYREF
  __int64 v59; // [rsp+138h] [rbp-38h]
  unsigned int v61; // [rsp+188h] [rbp+18h] BYREF
  KSPIN_LOCK *v62; // [rsp+198h] [rbp+28h]

  v62 = (KSPIN_LOCK *)a4;
  v22 = a17;
  v23 = SpinLock;
  LODWORD(v59) = 0;
  DWORD2(v57) = 0;
  v58 = 0LL;
  *(_QWORD *)&v57 = 0LL;
  v24 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v51 = 0;
  v61 = 0;
  WfpAleReauthorizePerfCounterIncrement(0, a2, a3, a17, v48);
  if ( a10 )
  {
    v36 = (_LIST_ENTRY *)v23[93];
    if ( v36 )
    {
      if ( a3 == 6 )
      {
        WfpAleAcquireEndpoint(v36, &v52);
        v24 = v52;
      }
    }
  }
  v27 = a5;
  if ( a2 != 2 )
  {
    v28 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v29 = (ULONG_PTR *)&unk_1401E5E5C;
      LODWORD(v58) = 11;
      v37 = **(_QWORD **)(a6 + 16);
      *((_QWORD *)&v57 + 1) = a8;
      v59 = v37;
      LODWORD(v57) = 11;
      goto LABEL_5;
    }
LABEL_18:
    v32 = 0LL;
    goto LABEL_19;
  }
  v28 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
  {
    goto LABEL_18;
  }
  v29 = (ULONG_PTR *)&unk_1401E5E08;
  LODWORD(v58) = 3;
  LODWORD(v59) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v57) = 3;
  DWORD2(v57) = _byteswap_ulong(*a8);
LABEL_5:
  v30 = *((_DWORD *)v23 + 12);
  v52 = v29;
  if ( (v30 & 0x200) != 0 )
  {
LABEL_6:
    v50 = v22;
    v31 = a10;
    v32 = WfpAlepReauthorizeInboundConnection(
            (__int64)v23,
            v28,
            (unsigned __int16 *)v29,
            a2,
            a3,
            a6,
            &v58,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v57,
            a9,
            a12,
            a10,
            a11,
            (__int64)v62,
            v27,
            a13,
            a14,
            a15,
            a16,
            v50,
            a18,
            a19,
            a20,
            a21,
            (__int64)v24,
            a22,
            &v51,
            &v61);
    goto LABEL_7;
  }
  v32 = InitializeEndpointContextFromParentContext(v23);
  if ( !v32 )
  {
    v23 = SpinLock;
    v29 = v52;
    goto LABEL_6;
  }
LABEL_19:
  v31 = a10;
LABEL_7:
  if ( v27 )
  {
    if ( !v32 )
    {
      return v32;
    }
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      return v32;
    }
    goto LABEL_23;
  }
  if ( v24 )
  {
    if ( gAleDebugEnabled )
    {
      v45 = v24[19];
      if ( v45 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v45 + 60));
      }
    }
    WfpAleDecrementWaitRef((__int64)(v24 + 16));
  }
  v33 = a22;
  if ( *a22 != 4097 || !HIBYTE(auditInformation) )
  {
    if ( !(_BYTE)auditInformation || (SpinLock[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext(SpinLock) )
    {
      goto LABEL_11;
    }
    if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
    {
      v38 = v62;
    }
    else
    {
      v38 = SpinLock;
    }
    v39 = v38[31] == 0;
    v54 = 0LL;
    v53 = 0LL;
    if ( v39 )
    {
      v40 = v55;
    }
    else
    {
      WfpAleQueryPeerTokenInformation(v38, &v54, &v53);
      if ( v54 )
      {
        v40 = **(_QWORD **)(*(_QWORD *)(v54 + 224) + 8LL);
      }
      else
      {
        v40 = v55;
      }
      if ( v53 )
      {
        v41 = **(_QWORD **)(*(_QWORD *)(v53 + 224) + 8LL);
LABEL_33:
        if ( a2 == 2 )
        {
          if ( a3 == 1 )
          {
LABEL_50:
            v43 = a12;
            v42 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_36:
            if ( a2 == 2 )
            {
              if ( a3 != 1 )
              {
LABEL_38:
                WfpAleAuditEvent(
                  5156,
                  8,
                  v28,
                  *(const wchar_t **)(SpinLock[60] + 16),
                  *(unsigned __int16 *)(SpinLock[60] + 10),
                  a2,
                  a6,
                  a7,
                  a8,
                  v42,
                  *((_WORD *)SpinLock + 20),
                  *(_QWORD *)(SpinLock[60] + 32),
                  v40,
                  v41,
                  *((_QWORD *)v33 + 2),
                  *v33,
                  v51,
                  v61,
                  v31);
                goto LABEL_11;
              }
            }
            else if ( a2 != 23 || a3 != 58 )
            {
              goto LABEL_38;
            }
            a7 = __ROR2__(*(unsigned __int8 *)(v43 + 4), 8);
            goto LABEL_38;
          }
        }
        else if ( a2 == 23 && a3 == 58 )
        {
          goto LABEL_50;
        }
        v42 = a9;
        v43 = a12;
        goto LABEL_36;
      }
    }
    v41 = v56;
    goto LABEL_33;
  }
  if ( (SpinLock[6] & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock) )
  {
    if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
    {
      v44 = v62;
    }
    else
    {
      v44 = SpinLock;
    }
    WfpAleGetPrimarySidsFromPeerTokens(v44, &v54, (__int64 *)&v53);
    if ( a2 == 2 )
    {
      if ( a3 == 1 )
      {
LABEL_71:
        v46 = a12;
        v47 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        goto LABEL_73;
      }
    }
    else if ( a2 == 23 && a3 == 58 )
    {
      goto LABEL_71;
    }
    v47 = a9;
    v46 = a12;
LABEL_73:
    if ( a2 == 2 )
    {
      if ( a3 != 1 )
      {
LABEL_79:
        WfpAleAuditEvent(
          5157,
          16,
          v28,
          *(const wchar_t **)(SpinLock[60] + 16),
          *(unsigned __int16 *)(SpinLock[60] + 10),
          a2,
          a6,
          a7,
          a8,
          v47,
          *((_WORD *)SpinLock + 20),
          *(_QWORD *)(SpinLock[60] + 32),
          v54,
          v53,
          *((_QWORD *)v33 + 2),
          *v33,
          v51,
          v61,
          v31);
        goto LABEL_11;
      }
    }
    else if ( a2 != 23 || a3 != 58 )
    {
      goto LABEL_79;
    }
    a7 = __ROR2__(*(unsigned __int8 *)(v46 + 4), 8);
    goto LABEL_79;
  }
LABEL_11:
  if ( !v32 )
  {
    return v32;
  }
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
  {
    return v32;
  }
LABEL_23:
  if ( (v34->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v49) = v32;
    WPP_SF_sd(
      v34->Logger,
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAleReauthorizeInboundConnection",
      v49);
  }
  return v32;
}
