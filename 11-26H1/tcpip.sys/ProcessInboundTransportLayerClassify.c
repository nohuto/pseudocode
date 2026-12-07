/*
 * XREFs of ProcessInboundTransportLayerClassify
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecCheckInboundContextVerified
 *     IPsecGetNattWireRemotePortInbound
 *     IPSecGetNsConnEntryFromInboundContext
 *     IpSecGetSecurityContext
 *     IPsecPopulateAleDiscardState
 *     memset
 *     ProcessIPsecNattTransportLayerReclassifyInbound
 *     TlShimCacheMatchedFilterList
 *     WfpBufferCopy
 *     WfpCacheIpsecStateOnDiscard
 *     WfpReportInetAction
 *     WfpShimIndicateDiscardGeneral
 *     WPP_SF_sd
 *     WPP_SF_sDD
 */

__int64 __fastcall ProcessInboundTransportLayerClassify(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  int v18; // r14d
  unsigned __int16 v19; // r10
  __int64 v20; // r9
  _DWORD *v23; // rax
  __int64 v24; // r15
  unsigned int v25; // esi
  __int64 v26; // rcx
  int v27; // r13d
  unsigned int v28; // r14d
  __int64 SecurityContext; // rax
  __int64 v30; // r8
  _DWORD *v31; // rdx
  __int64 NsConnEntryFromInboundContext; // rax
  char v33; // cl
  unsigned __int16 v34; // r13
  __int64 v35; // rbx
  PVOID v36; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rdx
  int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int16 v56; // cx
  __int16 v57[4]; // [rsp+20h] [rbp-E0h]
  int v58; // [rsp+20h] [rbp-E0h]
  _WORD *v59; // [rsp+28h] [rbp-D8h]
  _DWORD v62[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  __int64 v64[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v65[2]; // [rsp+80h] [rbp-80h] BYREF
  int v66; // [rsp+84h] [rbp-7Ch]
  _DWORD *v67; // [rsp+88h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v70; // [rsp+B0h] [rbp-50h]
  __int128 v71; // [rsp+C0h] [rbp-40h]
  __int64 v72; // [rsp+D0h] [rbp-30h]
  __int64 v73[19]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v74[2]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v75; // [rsp+180h] [rbp+80h]
  __int64 v76; // [rsp+190h] [rbp+90h]

  LODWORD(v76) = 0;
  v18 = a1;
  v64[1] = (__int64)v64;
  v19 = a4;
  v20 = a16;
  v64[0] = (__int64)v64;
  *(_QWORD *)(a15 + 8) = &v69;
  v65[1] = 0;
  v72 = 0LL;
  v62[1] = 0;
  v65[0] = a1;
  v66 = 15;
  v67 = a14;
  v69 = a2;
  *(_OWORD *)v74 = 0LL;
  v75 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  if ( a17 )
  {
    *(_QWORD *)(a15 + 384) = a17 + 16;
  }
  if ( !a2 || (*(_DWORD *)(a2 + 40) != 6 || (*(_DWORD *)(a2 + 48) & 0x10) != 0) && *(_BYTE *)(a2 + 618) )
  {
    P = 0LL;
    v62[0] = 0;
    if ( !a2 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    P = 0LL;
    *(_QWORD *)(a15 + 512) = v64;
    v62[0] = 0;
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x4000) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, "WfpAleCopySecurityRealmIdFromEndpoint");
    v45 = WfpBufferCopy(*(void **)(a2 + 272), *(unsigned int *)(a2 + 264), 'RSpI', &P);
    v62[0] = *(_DWORD *)(a2 + 264);
    v46 = v45;
    AleReleaseEndpointLock(a2, &LockHandle);
    if ( v46 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 'RSpI');
      }
      P = 0LL;
      v62[0] = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAleCopySecurityRealmIdFromEndpoint",
          v46);
      }
    }
    v20 = a16;
    v19 = a4;
  }
LABEL_9:
  v23 = v67;
  if ( v18 == 12 )
  {
    v24 = a7;
    v25 = 1;
    *v67 = 1;
    *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
    *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
    *((_BYTE *)v23 + 8) = a3;
    v23[16] = 2;
    v23[20] = 2;
    *((_BYTE *)v23 + 56) = *(_BYTE *)(a7 + 24);
    v23[12] = 1;
    v26 = *(_QWORD *)(a7 + 8) + 16LL;
    v23[24] = 4;
    *((_QWORD *)v23 + 13) = v26;
    v23[30] = a10;
    v23[34] = a11;
    v23[42] = a12;
    v23[46] = a13;
    v23[50] = a9;
    v23[28] = 3;
    v23[32] = 3;
    v23[40] = 3;
    v23[44] = 3;
    v23[48] = 3;
    LODWORD(v26) = ***(_DWORD ***)(a7 + 16);
    a14[4] = 3;
    a14[6] = _byteswap_ulong(v26);
    LODWORD(v26) = *a8;
    a14[8] = 3;
    a14[10] = _byteswap_ulong(v26);
    if ( a3 == 1 || a3 == 58 )
    {
      v23[16] = 2;
      v23[20] = 2;
LABEL_48:
      *((_WORD *)v23 + 36) = *(unsigned __int8 *)(a6 + 4);
      *((_WORD *)v23 + 44) = *(unsigned __int8 *)(a6 + 5);
    }
LABEL_14:
    v27 = a18;
    *((_QWORD *)v23 + 27) = v62;
    v23[36] = 3;
    v23[38] = a18;
    v23[52] = 12;
    v23[58] = ***(_DWORD ***)(v24 + 8);
    v23[56] = 3;
  }
  else
  {
    switch ( v18 )
    {
      case 0:
        v24 = a7;
        v25 = 1;
        v27 = a18;
        *((_BYTE *)v67 + 40) = *(_BYTE *)(a7 + 24);
        v23[8] = 1;
        v53 = *(_QWORD *)(a7 + 8);
        v23[12] = 4;
        *((_QWORD *)v23 + 7) = v53 + 16;
        v23[18] = a10;
        v23[22] = a11;
        v23[30] = a12;
        v23[34] = a13;
        v23[16] = 3;
        v23[20] = 3;
        v23[28] = 3;
        v23[32] = 3;
        v23[24] = 3;
        v23[26] = a18;
        v23[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
        *v23 = 3;
        v23[6] = _byteswap_ulong(*a8);
        v23[4] = 3;
        goto LABEL_50;
      case 2:
        v25 = 1;
        v24 = a7;
        v27 = a18;
        v67[18] = a10;
        v23[22] = a11;
        v23[30] = a12;
        v23[34] = a13;
        v23[16] = 3;
        v23[20] = 3;
        v23[28] = 3;
        v23[32] = 3;
        v23[24] = 3;
        v23[26] = a18;
        *((_BYTE *)v23 + 40) = *(_BYTE *)(a7 + 24);
        v23[8] = 1;
        v54 = *(_QWORD *)(a7 + 8);
        v23[12] = 4;
        *((_QWORD *)v23 + 7) = v54 + 16;
        v55 = **(_QWORD **)(a7 + 16);
        *((_QWORD *)v23 + 3) = a8;
        *v23 = 11;
        *((_QWORD *)v23 + 1) = v55;
        v23[4] = 11;
        goto LABEL_50;
      case 4:
        v24 = a7;
        v25 = 1;
        v27 = a18;
        *((_BYTE *)v67 + 24) = *(_BYTE *)(a7 + 24);
        v23[4] = 1;
        v41 = *(_QWORD *)(a7 + 8);
        v23[12] = 4;
        *((_QWORD *)v23 + 7) = v41 + 16;
        v23[18] = a10;
        v23[22] = a11;
        v23[30] = a12;
        v23[34] = a13;
        v23[16] = 3;
        v23[20] = 3;
        v23[28] = 3;
        v23[32] = 3;
        v23[24] = 3;
        v23[26] = a18;
        v23[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
        *v23 = 3;
        v23[10] = _byteswap_ulong(*a8);
        v23[8] = 3;
        goto LABEL_50;
      case 6:
        v24 = a7;
        v25 = 1;
        v27 = a18;
        *((_BYTE *)v67 + 24) = *(_BYTE *)(a7 + 24);
        v23[4] = 1;
        v51 = *(_QWORD *)(a7 + 8);
        v23[12] = 4;
        *((_QWORD *)v23 + 7) = v51 + 16;
        v23[18] = a10;
        v23[22] = a11;
        v23[30] = a12;
        v23[34] = a13;
        v23[16] = 3;
        v23[20] = 3;
        v23[28] = 3;
        v23[32] = 3;
        v23[24] = 3;
        v23[26] = a18;
        v52 = **(_QWORD **)(a7 + 16);
        *((_QWORD *)v23 + 5) = a8;
        *v23 = 11;
        *((_QWORD *)v23 + 1) = v52;
        v23[8] = 11;
LABEL_50:
        v42 = ***(_DWORD ***)(v24 + 8);
        v23[36] = 3;
        v23[38] = v42;
        break;
      case 14:
        v24 = a7;
        v25 = 1;
        *v67 = 1;
        *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
        *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
        *((_BYTE *)v23 + 8) = a3;
        v23[16] = 2;
        v23[20] = 2;
        *((_BYTE *)v23 + 56) = *(_BYTE *)(a7 + 24);
        v23[12] = 1;
        v38 = *(_QWORD *)(a7 + 8) + 16LL;
        v23[24] = 4;
        *((_QWORD *)v23 + 13) = v38;
        v23[30] = a10;
        v23[34] = a11;
        v23[42] = a12;
        v23[46] = a13;
        v23[50] = a9;
        v23[28] = 3;
        v23[32] = 3;
        v23[40] = 3;
        v23[44] = 3;
        v23[48] = 3;
        v39 = **(_QWORD **)(a7 + 16);
        *((_QWORD *)v23 + 5) = a8;
        v23[4] = 11;
        *((_QWORD *)v23 + 3) = v39;
        v23[8] = 11;
        if ( a3 == 1 || a3 == 58 )
        {
          goto LABEL_48;
        }
        goto LABEL_14;
      case 16:
        v24 = a7;
        v25 = 1;
        *v67 = 1;
        *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
        *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
        *((_BYTE *)v23 + 8) = a3;
        v23[16] = 2;
        v23[20] = 2;
        *((_BYTE *)v23 + 40) = *(_BYTE *)(a7 + 24);
        v23[8] = 1;
        v47 = *(_QWORD *)(a7 + 8);
        v23[24] = 4;
        *((_QWORD *)v23 + 13) = v47 + 16;
        v23[30] = a10;
        v23[34] = a11;
        v23[46] = a12;
        v23[50] = a13;
        v23[54] = a9;
        v23[28] = 3;
        v23[32] = 3;
        v23[44] = 3;
        v23[48] = 3;
        v23[52] = 3;
        v23[36] = 1;
        *((_BYTE *)v23 + 152) = 0;
        v23[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
        v23[4] = 3;
        v23[14] = _byteswap_ulong(*a8);
        v23[12] = 3;
        goto LABEL_66;
      case 18:
        v24 = a7;
        v25 = 1;
        *v67 = 1;
        *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
        *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
        *((_BYTE *)v23 + 8) = a3;
        v23[16] = 2;
        v23[20] = 2;
        *((_BYTE *)v23 + 40) = *(_BYTE *)(a7 + 24);
        v23[8] = 1;
        v48 = *(_QWORD *)(a7 + 8);
        v23[24] = 4;
        *((_QWORD *)v23 + 13) = v48 + 16;
        v23[30] = a10;
        v23[34] = a11;
        v23[46] = a12;
        v23[50] = a13;
        v23[54] = a9;
        v23[28] = 3;
        v23[32] = 3;
        v23[44] = 3;
        v23[48] = 3;
        v23[52] = 3;
        v23[36] = 1;
        *((_BYTE *)v23 + 152) = 0;
        v49 = **(_QWORD **)(a7 + 16);
        *((_QWORD *)v23 + 7) = a8;
        v23[4] = 11;
        *((_QWORD *)v23 + 3) = v49;
        v23[12] = 11;
LABEL_66:
        if ( a3 == 1 || a3 == 58 )
        {
          *((_WORD *)v23 + 36) = *(unsigned __int8 *)(a6 + 4);
          *((_WORD *)v23 + 44) = *(unsigned __int8 *)(a6 + 5);
        }
        v27 = a18;
        *((_QWORD *)v23 + 29) = v62;
        v23[40] = 3;
        v23[42] = a18;
        v23[56] = 12;
        v50 = ***(_DWORD ***)(v24 + 8);
        v23[60] = 3;
        v23[62] = v50;
        break;
      case 70:
        v24 = a7;
        v25 = 1;
        v27 = a18;
        v67[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
        *v23 = 3;
        v23[6] = _byteswap_ulong(*a8);
        *((_WORD *)v23 + 20) = __ROR2__(v19, 8);
        *((_WORD *)v23 + 28) = __ROR2__(a5, 8);
        v23[4] = 3;
        v23[8] = 2;
        v23[12] = 2;
        v40 = *(_QWORD *)(a7 + 8);
        v23[16] = 4;
        *((_QWORD *)v23 + 9) = v40 + 16;
        v23[22] = a10;
        v23[26] = a11;
        v23[38] = a12;
        v23[42] = a13;
        v23[20] = 3;
        v23[24] = 3;
        v23[28] = 3;
        v23[30] = 1;
        v23[32] = 3;
        v23[34] = a18;
        v23[36] = 3;
        v23[40] = 3;
        LODWORD(v40) = ***(_DWORD ***)(a7 + 8);
        v23[44] = 3;
        v23[46] = v40;
        break;
      case 71:
        v24 = a7;
        v25 = 1;
        v27 = a18;
        v43 = **(_QWORD **)(a7 + 16);
        *((_QWORD *)v67 + 3) = a8;
        *((_WORD *)v23 + 20) = __ROR2__(v19, 8);
        *((_WORD *)v23 + 28) = __ROR2__(a5, 8);
        *v23 = 11;
        *((_QWORD *)v23 + 1) = v43;
        v23[4] = 11;
        v23[8] = 2;
        v23[12] = 2;
        v44 = *(_QWORD *)(a7 + 8);
        v23[16] = 4;
        *((_QWORD *)v23 + 9) = v44 + 16;
        v23[22] = a10;
        v23[26] = a11;
        v23[38] = a12;
        v23[42] = a13;
        v23[20] = 3;
        v23[24] = 3;
        v23[28] = 3;
        v23[30] = 1;
        v23[32] = 3;
        v23[34] = a18;
        v23[36] = 3;
        v23[40] = 3;
        LODWORD(v44) = ***(_DWORD ***)(a7 + 8);
        v23[44] = 3;
        v23[46] = v44;
        break;
      default:
        __fastfail(0x25u);
    }
  }
  v28 = KfdClassify((unsigned __int16)v18, (__int64)v65, a15, v20, 0LL, (__int64)v74);
  SecurityContext = IpSecGetSecurityContext(a16);
  v31 = (_DWORD *)SecurityContext;
  if ( !SecurityContext
    || (NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext)) == 0
    || (v33 = *(_BYTE *)(NsConnEntryFromInboundContext + 64), v33 != 6) && v33 != 17
    || *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || IPSecCheckInboundContextVerified(v31) )
  {
    if ( a3 == 1 || a3 == 58 || (unsigned int)(*(_DWORD *)(v24 + 24) - 3) <= 1 || (__int64 *)v64[0] == v64 )
    {
      if ( *(_DWORD *)(a15 + 536) )
      {
        KfdReleaseCachedFilters((__int64)v64);
      }
    }
    else if ( *(_DWORD *)(a15 + 536) )
    {
      v34 = a1;
      if ( (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)a2, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v64, v59) < 0 )
      {
        KfdReleaseCachedFilters((__int64)v64);
      }
      goto LABEL_25;
    }
    v34 = a1;
LABEL_25:
    v35 = a16;
    goto LABEL_26;
  }
  v35 = a16;
  IPsecGetNattWireRemotePortInbound(a16);
  v58 = v27 | 0x80;
  v34 = a1;
  v28 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (__int64)v65, a15, a16, v58, (__int64)v74);
  if ( *(_DWORD *)(a15 + 536) )
  {
    KfdReleaseCachedFilters((__int64)v64);
  }
LABEL_26:
  if ( v28 >> 30 == 3 )
  {
    *(_OWORD *)v74 = 0LL;
    LODWORD(v74[0]) = 4097;
    v75 = 0LL;
    v76 = 0LL;
  }
  else if ( LODWORD(v74[0]) != 4097 )
  {
    goto LABEL_28;
  }
  if ( (BYTE12(v75) & 1) != 0 )
  {
    v25 = 2;
  }
  else
  {
    v25 = 0;
    WfpReportInetAction(0, "ProcessInboundTransportLayerClassify", 7167LL);
    if ( (*(_DWORD *)(v35 + 136) & 0x400000) != 0 )
    {
      memset(v73, 0, sizeof(v73));
      if ( !IPsecPopulateAleDiscardState(v35, (__int64)v73) && (unsigned int)(LODWORD(v73[0]) - 2) <= 1 )
      {
        v56 = 2;
        if ( v34 != 12 )
        {
          v56 = 23;
        }
        WfpCacheIpsecStateOnDiscard(v56, v24, a8, a3, a4, a5, v35, *(_DWORD *)(a15 + 44), v73);
      }
    }
    *(_QWORD *)(a15 + 512) = 0LL;
    WfpShimIndicateDiscardGeneral(v34, v65, a15, v35, 0, (__int64)v74);
  }
LABEL_28:
  v36 = P;
  *(_QWORD *)(a15 + 8) = 0LL;
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 'RSpI');
  }
  P = 0LL;
  v62[0] = 0;
  if ( v25 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v59) = v25;
    *(_DWORD *)v57 = 7231;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      (__int64)v31,
      v30,
      "ProcessInboundTransportLayerClassify",
      *(_QWORD *)v57,
      v59);
  }
  return v25;
}
