/*
 * XREFs of IPSecFindDuplicateOutboundSA @ 0x14026A364
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140277BD0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPsecIsResponderImpersonationSa @ 0x14027C8D0 (IPsecIsResponderImpersonationSa.c)
 */

PDEVICE_OBJECT *__fastcall IPSecFindDuplicateOutboundSA(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rdx
  char v15; // r10
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  PDEVICE_OBJECT v18; // rcx
  PDEVICE_OBJECT *result; // rax
  _OWORD v20[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v20, 0, 0x148uLL);
  *a3 = 0LL;
  v6 = *(_OWORD *)(a1 + 112);
  *(_QWORD *)&v20[4] = *(_QWORD *)(a1 + 104);
  v7 = *(_OWORD *)(a1 + 128);
  v8 = *(_DWORD *)(a2 + 504);
  v20[0] = v6;
  v9 = *(_OWORD *)(a1 + 144);
  DWORD2(v20[11]) = 1;
  v20[1] = v7;
  v10 = *(_OWORD *)(a1 + 160);
  HIDWORD(v20[4]) = v8 | 0x100000;
  v20[2] = v9;
  v11 = *(_OWORD *)(a2 + 224);
  LODWORD(v20[9]) = 1;
  v20[3] = v10;
  v12 = *(_OWORD *)(a2 + 240);
  *(_OWORD *)((char *)&v20[5] + 8) = v11;
  v13 = *(_OWORD *)(a2 + 256);
  *(_OWORD *)((char *)&v20[6] + 8) = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a2 + 272);
  *(_OWORD *)((char *)&v20[7] + 8) = v13;
  *((_QWORD *)&v20[8] + 1) = v12;
  if ( (unsigned int)IPsecIsResponderImpersonationSa(a2 + 224) )
    *((_QWORD *)&v20[9] + 1) = *(_QWORD *)(a2 + 320);
  v16 = *(_OWORD *)(a2 + 336);
  v17 = *(_OWORD *)(a2 + 352);
  LOBYTE(v14) = v15;
  LODWORD(v20[16]) = *(_DWORD *)(a2 + 368);
  v20[10] = v16;
  v20[15] = v17;
  if ( IPSecLookupSaByIPAddresesAndFilter(v20, v14, a3) )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 0x15u,
                                 (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
  }
  else
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids,
        *a3);
    }
    return (PDEVICE_OBJECT *)IPSecRefSa(v18, *a3);
  }
  return result;
}
