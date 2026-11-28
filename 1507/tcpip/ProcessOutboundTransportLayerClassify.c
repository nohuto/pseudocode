/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C0136A88
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x1C000C410 (IpSecTlPacketsOutProcessing.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     FwppGetPacketInfo @ 0x1C0135334 (FwppGetPacketInfo.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C0135D1C (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimCacheMatchedFilterList @ 0x1C013ACDC (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0172B90 (IpSecShouldReclassifyPacketOutbound.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        unsigned int *a11,
        unsigned __int8 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21)
{
  unsigned int v25; // ebx
  int v26; // edi
  char *PacketInfo; // rax
  _DWORD *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // r13d
  unsigned __int16 v44; // di
  int v45; // eax
  __int64 result; // rax
  __int64 v47; // [rsp+28h] [rbp-C1h]
  int v48; // [rsp+28h] [rbp-C1h]
  _QWORD v49[2]; // [rsp+60h] [rbp-89h] BYREF
  int v50; // [rsp+70h] [rbp-79h] BYREF
  __int64 v51; // [rsp+78h] [rbp-71h]
  _WORD v52[2]; // [rsp+80h] [rbp-69h] BYREF
  int v53; // [rsp+84h] [rbp-65h]
  _DWORD *v54; // [rsp+88h] [rbp-61h]
  _QWORD v55[6]; // [rsp+90h] [rbp-59h] BYREF
  _DWORD v56[10]; // [rsp+C0h] [rbp-29h] BYREF

  memset(&v55[1], 0, 0x28uLL);
  v49[1] = v49;
  v50 = 0;
  v49[0] = v49;
  *(_QWORD *)(a3 + 8) = v55;
  v51 = 0LL;
  v52[0] = a5;
  v54 = a2;
  v53 = 15;
  v55[0] = a1;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( a1 && (*(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || !*(_BYTE *)(a1 + 570)) )
    *(_QWORD *)(a3 + 512) = v49;
  v25 = 1;
  v26 = a21;
  if ( a15 )
    v26 = a21 | 1;
  PacketInfo = (char *)FwppGetPacketInfo(a14);
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(PacketInfo + 344);
  if ( a1 )
  {
    v51 = *(_QWORD *)(a1 + 240);
    v50 = *(_DWORD *)(a1 + 232);
  }
  v28 = v54;
  if ( a5 > 0xEu )
  {
    if ( a5 == 16 )
    {
      *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
      *v28 = 1;
      *((_BYTE *)v28 + 8) = a6;
      v28[16] = 2;
      v28[20] = 2;
      *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
      v28[8] = 1;
      v42 = *(_QWORD *)(a10 + 8);
      v28[24] = 4;
      *((_QWORD *)v28 + 13) = v42 + 16;
      v28[30] = a17;
      v28[34] = a18;
      v28[46] = a19;
      v28[50] = a20;
      v28[54] = a16;
      *((_BYTE *)v28 + 152) = a12;
      v28[28] = 3;
      v28[32] = 3;
      v28[44] = 3;
      v28[48] = 3;
      v28[52] = 3;
      v28[36] = 1;
      v28[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      v28[4] = 3;
      v28[14] = _byteswap_ulong(*a11);
      v28[12] = 3;
    }
    else
    {
      if ( a5 != 18 )
      {
        v38 = **(unsigned int ***)(a10 + 16);
        if ( a5 == 70 )
        {
          v54[2] = _byteswap_ulong(*v38);
          *v28 = 3;
          v28[6] = _byteswap_ulong(*a11);
          v28[4] = 3;
        }
        else
        {
          *((_QWORD *)v54 + 1) = v38;
          *v28 = 11;
          v28[4] = 11;
          *((_QWORD *)v28 + 3) = a11;
        }
        *((_WORD *)v28 + 20) = __ROR2__(a8, 8);
        *((_WORD *)v28 + 28) = __ROR2__(a9, 8);
        v28[8] = 2;
        v28[12] = 2;
        v39 = *(_QWORD *)(a10 + 8);
        v28[16] = 4;
        *((_QWORD *)v28 + 9) = v39 + 16;
        v28[22] = a17;
        v28[26] = a18;
        v28[38] = a19;
        v28[42] = a20;
        v28[20] = 3;
        v28[24] = 3;
        v28[28] = 3;
        v28[30] = 0;
        v28[32] = 3;
        v28[34] = v26;
        v28[36] = 3;
LABEL_43:
        v28[40] = 3;
        goto LABEL_44;
      }
      *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
      *v28 = 1;
      *((_BYTE *)v28 + 8) = a6;
      v28[16] = 2;
      v28[20] = 2;
      *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
      v28[8] = 1;
      v40 = *(_QWORD *)(a10 + 8);
      v28[24] = 4;
      *((_QWORD *)v28 + 13) = v40 + 16;
      v28[30] = a17;
      v28[34] = a18;
      v28[46] = a19;
      v28[50] = a20;
      v28[54] = a16;
      *((_BYTE *)v28 + 152) = a12;
      v28[28] = 3;
      v28[32] = 3;
      v28[44] = 3;
      v28[48] = 3;
      v28[52] = 3;
      v28[36] = 1;
      v41 = **(_QWORD **)(a10 + 16);
      v28[4] = 11;
      v28[12] = 11;
      *((_QWORD *)v28 + 7) = a11;
      *((_QWORD *)v28 + 3) = v41;
    }
    if ( a6 == 1 || a6 == 58 )
    {
      *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
      v28[16] = 2;
      *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
      v28[20] = 2;
    }
    v28[56] = 12;
    *((_QWORD *)v28 + 29) = &v50;
    v28[42] = v26;
    goto LABEL_43;
  }
  switch ( a5 )
  {
    case 0xEu:
      *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
      *v28 = 1;
      *((_BYTE *)v28 + 8) = a6;
      v28[16] = 2;
      v28[20] = 2;
      *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
      v28[12] = 1;
      v36 = *(_QWORD *)(a10 + 8);
      v28[24] = 4;
      *((_QWORD *)v28 + 13) = v36 + 16;
      v28[30] = a17;
      v28[34] = a18;
      v28[42] = a19;
      v28[46] = a20;
      v28[50] = a16;
      v28[28] = 3;
      v28[32] = 3;
      v28[40] = 3;
      v28[44] = 3;
      v28[48] = 3;
      v37 = **(_QWORD **)(a10 + 16);
      v28[4] = 11;
      v28[8] = 11;
      *((_QWORD *)v28 + 5) = a11;
      *((_QWORD *)v28 + 3) = v37;
      break;
    case 0u:
      *((_BYTE *)v54 + 40) = *(_BYTE *)(a10 + 24);
      v28[8] = 1;
      v35 = *(_QWORD *)(a10 + 8);
      v28[12] = 4;
      *((_QWORD *)v28 + 7) = v35 + 16;
      v28[18] = a17;
      v28[22] = a18;
      v28[30] = a19;
      v28[34] = a20;
      v28[16] = 3;
      v28[20] = 3;
      v28[28] = 3;
      v28[32] = 3;
      v28[24] = 3;
      v28[26] = v26;
      v28[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      *v28 = 3;
      v28[6] = _byteswap_ulong(*a11);
      v28[4] = 3;
      goto LABEL_44;
    case 2u:
      v54[18] = a17;
      v28[22] = a18;
      v28[30] = a19;
      v28[34] = a20;
      v28[16] = 3;
      v28[20] = 3;
      v28[28] = 3;
      v28[32] = 3;
      v28[24] = 3;
      v28[26] = v26;
      *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
      v28[8] = 1;
      v33 = *(_QWORD *)(a10 + 8);
      v28[12] = 4;
      *((_QWORD *)v28 + 7) = v33 + 16;
      v34 = **(_QWORD **)(a10 + 16);
      *v28 = 11;
      v28[4] = 11;
      *((_QWORD *)v28 + 3) = a11;
      *((_QWORD *)v28 + 1) = v34;
      goto LABEL_44;
    case 4u:
      *((_BYTE *)v54 + 24) = *(_BYTE *)(a10 + 24);
      v28[4] = 1;
      v32 = *(_QWORD *)(a10 + 8);
      v28[12] = 4;
      *((_QWORD *)v28 + 7) = v32 + 16;
      v28[18] = a17;
      v28[22] = a18;
      v28[30] = a19;
      v28[34] = a20;
      v28[16] = 3;
      v28[20] = 3;
      v28[28] = 3;
      v28[32] = 3;
      v28[24] = 3;
      v28[26] = v26;
      v28[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      *v28 = 3;
      v28[10] = _byteswap_ulong(*a11);
      v28[8] = 3;
      goto LABEL_44;
    case 6u:
      *((_BYTE *)v54 + 24) = *(_BYTE *)(a10 + 24);
      v28[4] = 1;
      v30 = *(_QWORD *)(a10 + 8);
      v28[12] = 4;
      *((_QWORD *)v28 + 7) = v30 + 16;
      v28[18] = a17;
      v28[22] = a18;
      v28[30] = a19;
      v28[34] = a20;
      v28[16] = 3;
      v28[20] = 3;
      v28[28] = 3;
      v28[32] = 3;
      v28[24] = 3;
      v28[26] = v26;
      v31 = **(_QWORD **)(a10 + 16);
      *v28 = 11;
      v28[8] = 11;
      *((_QWORD *)v28 + 5) = a11;
      *((_QWORD *)v28 + 1) = v31;
      goto LABEL_44;
    default:
      *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
      *v28 = 1;
      *((_BYTE *)v28 + 8) = a6;
      v28[16] = 2;
      v28[20] = 2;
      *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
      v28[12] = 1;
      v29 = *(_QWORD *)(a10 + 8);
      v28[24] = 4;
      *((_QWORD *)v28 + 13) = v29 + 16;
      v28[30] = a17;
      v28[34] = a18;
      v28[42] = a19;
      v28[46] = a20;
      v28[50] = a16;
      v28[28] = 3;
      v28[32] = 3;
      v28[40] = 3;
      v28[44] = 3;
      v28[48] = 3;
      a2[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      a2[4] = 3;
      a2[10] = _byteswap_ulong(*a11);
      a2[8] = 3;
      break;
  }
  if ( a6 == 1 || a6 == 58 )
  {
    *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
    v28[16] = 2;
    *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
    v28[20] = 2;
  }
  v28[36] = 3;
  *((_QWORD *)v28 + 27) = &v50;
  v28[38] = v26;
  v28[52] = 12;
LABEL_44:
  v43 = KfdClassify(a5, v52, a3, a14, 0LL, v56);
  if ( (unsigned int)IpSecShouldReclassifyPacketOutbound(a1, a14, 0LL, 0LL) )
  {
    v48 = v26 | 0x80;
    v44 = a5;
    v43 = ProcessIPsecNattTransportLayerReclassifyOutbound(a5, (__int64)v52, a3, a14, a1, v48, (__int64)v56);
    if ( !*(_DWORD *)(a3 + 536) )
      goto LABEL_58;
LABEL_54:
    KfdReleaseCachedFilters(v49);
    goto LABEL_58;
  }
  if ( a6 == 1
    || a6 == 58
    || (unsigned int)a12 - 3 <= 1
    || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
    || (_QWORD *)v49[0] == v49 )
  {
    if ( *(_DWORD *)(a3 + 536) )
      KfdReleaseCachedFilters(v49);
  }
  else if ( *(_DWORD *)(a3 + 536) )
  {
    v44 = a5;
    if ( (int)TlShimCacheMatchedFilterList(a1, a5, *(_DWORD *)(a3 + 528), a16, *(_QWORD *)(a3 + 512), v47) >= 0 )
      goto LABEL_58;
    goto LABEL_54;
  }
  v44 = a5;
LABEL_58:
  if ( (v43 & 0xC0000000) == 0xC0000000 )
  {
    memset(v56, 0, sizeof(v56));
    v45 = 4097;
    v56[0] = 4097;
  }
  else
  {
    v45 = v56[0];
  }
  if ( v45 == 4097 )
  {
    if ( (v56[7] & 1) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(v44, (unsigned int)v52, a3, a14, 0, (__int64)v56);
    }
  }
  result = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, a14, v25, a1);
  *(_QWORD *)(a3 + 8) = 0LL;
  return result;
}
