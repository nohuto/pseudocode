/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C0136008
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0135C74 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimCacheMatchedFilterList @ 0x1C013ACDC (TlShimCacheMatchedFilterList.c)
 *     IPsecPopulateAleDiscardState @ 0x1C016FD6C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01706F0 (WfpCacheIpsecStateOnDiscard.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0172B00 (IpSecShouldReclassifyPacketInbound.c)
 */

__int64 __fastcall ProcessInboundTransportLayerClassify(
        unsigned __int16 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  int v22; // ecx
  unsigned __int16 v23; // r14
  unsigned int v24; // r15d
  __int16 v25; // ax
  __int64 v26; // r13
  __int64 v27; // rax
  int v28; // esi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int16 v35; // ax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  int v39; // ecx
  bool v40; // zf
  unsigned int *v41; // rcx
  __int64 v42; // rax
  __int16 v43; // ax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int16 v46; // ax
  __int64 v47; // rax
  int v48; // esi
  unsigned int v49; // ebx
  int v50; // eax
  __int64 v51; // rsi
  int v53; // [rsp+20h] [rbp-E0h]
  __int64 v54; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+54h] [rbp-ACh]
  _QWORD v59[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+70h] [rbp-90h]
  int v61; // [rsp+78h] [rbp-88h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h]
  char v63[8]; // [rsp+88h] [rbp-78h] BYREF
  _WORD v64[2]; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+94h] [rbp-6Ch]
  __int64 v66; // [rsp+98h] [rbp-68h]
  __int64 v67; // [rsp+A0h] [rbp-60h]
  char v68[8]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v69[6]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v70[38]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v71[10]; // [rsp+178h] [rbp+78h] BYREF

  v67 = a2;
  v60 = a16;
  memset(&v69[1], 0, 0x28uLL);
  v64[0] = a1;
  v61 = 0;
  v59[1] = v59;
  v59[0] = v59;
  *(_QWORD *)(a15 + 8) = v69;
  v62 = 0LL;
  v65 = 14;
  v66 = a14;
  v69[0] = a2;
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 || !*(_BYTE *)(a2 + 570) )
      *(_QWORD *)(a15 + 512) = v59;
    v62 = *(_QWORD *)(a2 + 240);
    v61 = *(_DWORD *)(a2 + 232);
  }
  v22 = a1;
  v23 = 2;
  v24 = 1;
  if ( v22 > 14 )
  {
    v38 = v22 - 16;
    if ( v38 )
    {
      v39 = v38 - 2;
      if ( v39 )
      {
        v26 = a7;
        v40 = v39 == 52;
        v41 = **(unsigned int ***)(a7 + 16);
        if ( v40 )
        {
          *(_DWORD *)(a14 + 8) = _byteswap_ulong(*v41);
          *(_DWORD *)a14 = 3;
          *(_DWORD *)(a14 + 24) = _byteswap_ulong(*a8);
          *(_DWORD *)(a14 + 16) = 3;
        }
        else
        {
          *(_QWORD *)(a14 + 8) = v41;
          *(_DWORD *)a14 = 11;
          *(_DWORD *)(a14 + 16) = 11;
          *(_QWORD *)(a14 + 24) = a8;
        }
        v28 = a18;
        *(_WORD *)(a14 + 40) = __ROR2__(a4, 8);
        *(_WORD *)(a14 + 56) = __ROR2__(a5, 8);
        *(_DWORD *)(a14 + 32) = 2;
        *(_DWORD *)(a14 + 48) = 2;
        v42 = *(_QWORD *)(a7 + 8);
        *(_DWORD *)(a14 + 64) = 4;
        *(_QWORD *)(a14 + 72) = v42 + 16;
        *(_DWORD *)(a14 + 88) = a10;
        *(_DWORD *)(a14 + 104) = a11;
        *(_DWORD *)(a14 + 152) = a12;
        *(_DWORD *)(a14 + 168) = a13;
        *(_DWORD *)(a14 + 80) = 3;
        *(_DWORD *)(a14 + 96) = 3;
        *(_DWORD *)(a14 + 112) = 3;
        *(_DWORD *)(a14 + 120) = 1;
        *(_DWORD *)(a14 + 128) = 3;
        *(_DWORD *)(a14 + 136) = a18;
        *(_DWORD *)(a14 + 144) = 3;
LABEL_37:
        *(_DWORD *)(a14 + 160) = 3;
        goto LABEL_38;
      }
      *(_DWORD *)a14 = 1;
      v43 = a4;
      v26 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v43, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v44 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v44 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 184) = a12;
      *(_DWORD *)(a14 + 200) = a13;
      *(_DWORD *)(a14 + 216) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      *(_DWORD *)(a14 + 208) = 3;
      *(_DWORD *)(a14 + 144) = 1;
      *(_BYTE *)(a14 + 152) = 0;
      v45 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)(a14 + 16) = 11;
      *(_DWORD *)(a14 + 48) = 11;
      *(_QWORD *)(a14 + 56) = a8;
      *(_QWORD *)(a14 + 24) = v45;
    }
    else
    {
      *(_DWORD *)a14 = 1;
      v46 = a4;
      v26 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v46, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v47 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v47 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 184) = a12;
      *(_DWORD *)(a14 + 200) = a13;
      *(_DWORD *)(a14 + 216) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      *(_DWORD *)(a14 + 208) = 3;
      *(_DWORD *)(a14 + 144) = 1;
      *(_BYTE *)(a14 + 152) = 0;
      *(_DWORD *)(a14 + 24) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)(a14 + 16) = 3;
      *(_DWORD *)(a14 + 56) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 48) = 3;
    }
    if ( a3 == 1 || a3 == 58 )
    {
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_WORD *)(a14 + 72) = *(unsigned __int8 *)(a6 + 4);
      *(_WORD *)(a14 + 88) = *(unsigned __int8 *)(a6 + 5);
    }
    v28 = a18;
    *(_QWORD *)(a14 + 232) = &v61;
    *(_DWORD *)(a14 + 224) = 12;
    *(_DWORD *)(a14 + 168) = a18;
    goto LABEL_37;
  }
  switch ( v22 )
  {
    case 14:
      *(_DWORD *)a14 = 1;
      v35 = a4;
      v26 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v35, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 56) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 48) = 1;
      v36 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v36 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 168) = a12;
      *(_DWORD *)(a14 + 184) = a13;
      *(_DWORD *)(a14 + 200) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 160) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      v37 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)(a14 + 16) = 11;
      *(_DWORD *)(a14 + 32) = 11;
      *(_QWORD *)(a14 + 40) = a8;
      *(_QWORD *)(a14 + 24) = v37;
      break;
    case 0:
      v26 = a7;
      v28 = a18;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v34 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v34 + 16;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      *(_DWORD *)(a14 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)a14 = 3;
      *(_DWORD *)(a14 + 24) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 16) = 3;
      goto LABEL_38;
    case 2:
      v26 = a7;
      v28 = a18;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v32 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v32 + 16;
      v33 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)a14 = 11;
      *(_DWORD *)(a14 + 16) = 11;
      *(_QWORD *)(a14 + 24) = a8;
      *(_QWORD *)(a14 + 8) = v33;
      goto LABEL_38;
    case 4:
      v26 = a7;
      v28 = a18;
      *(_BYTE *)(a14 + 24) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 16) = 1;
      v31 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v31 + 16;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      *(_DWORD *)(a14 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)a14 = 3;
      *(_DWORD *)(a14 + 40) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 32) = 3;
      goto LABEL_38;
    case 6:
      v26 = a7;
      v28 = a18;
      *(_BYTE *)(a14 + 24) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 16) = 1;
      v29 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v29 + 16;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      v30 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)a14 = 11;
      *(_DWORD *)(a14 + 32) = 11;
      *(_QWORD *)(a14 + 40) = a8;
      *(_QWORD *)(a14 + 8) = v30;
      goto LABEL_38;
    default:
      *(_DWORD *)a14 = 1;
      v25 = a4;
      v26 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v25, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 56) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 48) = 1;
      v27 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v27 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 168) = a12;
      *(_DWORD *)(a14 + 184) = a13;
      *(_DWORD *)(a14 + 200) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 160) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      *(_DWORD *)(a14 + 24) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)(a14 + 16) = 3;
      *(_DWORD *)(a14 + 40) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 32) = 3;
      break;
  }
  if ( a3 == 1 || a3 == 58 )
  {
    *(_DWORD *)(a14 + 64) = 2;
    *(_DWORD *)(a14 + 80) = 2;
    *(_WORD *)(a14 + 72) = *(unsigned __int8 *)(a6 + 4);
    *(_WORD *)(a14 + 88) = *(unsigned __int8 *)(a6 + 5);
  }
  v28 = a18;
  *(_QWORD *)(a14 + 216) = &v61;
  *(_DWORD *)(a14 + 144) = 3;
  *(_DWORD *)(a14 + 152) = a18;
  *(_DWORD *)(a14 + 208) = 12;
LABEL_38:
  v57 = KfdClassify(a1, v64, a15, v60, 0LL, v71);
  if ( !(unsigned int)IpSecShouldReclassifyPacketInbound(v60, v63, v68) )
  {
    v49 = a3;
    if ( a3 == 1 || a3 == 58 || (unsigned int)(*(_DWORD *)(v26 + 24) - 3) <= 1 || (_QWORD *)v59[0] == v59 )
    {
      if ( !*(_DWORD *)(a15 + 536) )
        goto LABEL_50;
    }
    else if ( !*(_DWORD *)(a15 + 536)
           || (int)TlShimCacheMatchedFilterList(v67, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v59, v54) >= 0 )
    {
      goto LABEL_50;
    }
    KfdReleaseCachedFilters(v59);
LABEL_50:
    v48 = v57;
    goto LABEL_51;
  }
  v48 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (__int64)v64, a15, v60, v28 | 0x80u, (__int64)v71);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v59);
  v49 = a3;
LABEL_51:
  if ( (v48 & 0xC0000000) == 0xC0000000 )
  {
    memset(v71, 0, sizeof(v71));
    v50 = 4097;
    v71[0] = 4097;
  }
  else
  {
    v50 = v71[0];
  }
  if ( v50 == 4097 )
  {
    if ( (v71[7] & 1) != 0 )
    {
      v24 = 2;
    }
    else
    {
      v51 = v60;
      v24 = 0;
      if ( (*(_DWORD *)(v60 + 136) & 0x400000) != 0 )
      {
        if ( (v70[0] = 0, memset(&v70[2], 0, 0x90uLL), !IPsecPopulateAleDiscardState(v60, v70)) && v70[0] == 2
          || v70[0] == 3 )
        {
          if ( a1 != 12 )
            v23 = 23;
          LOWORD(v54) = a5;
          LOWORD(v53) = a4;
          WfpCacheIpsecStateOnDiscard(v23, v26, a8, v49, v53, v54, v51, *(_DWORD *)(a15 + 44), v70);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, (unsigned int)v64, a15, v51, 0, (__int64)v71);
    }
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  return v24;
}
