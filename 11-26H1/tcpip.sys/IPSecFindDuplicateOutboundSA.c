/*
 * XREFs of IPSecFindDuplicateOutboundSA
 * Callers:
 *     IPSecAddOutboundSa
 * Callees:
 *     __security_check_cookie
 *     IPsecIsResponderImpersonationSa
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecRefSa
 *     memset
 *     WPP_SF_
 *     WPP_SF_q
 */

void __fastcall IPSecFindDuplicateOutboundSA(__int64 a1, __int64 a2, volatile signed __int32 **a3)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  unsigned __int8 v14; // r10
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  _OWORD v18[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v18, 0, 0x148uLL);
  *a3 = 0LL;
  v6 = *(_OWORD *)(a1 + 112);
  *(_QWORD *)&v18[4] = *(_QWORD *)(a1 + 104);
  v7 = *(_OWORD *)(a1 + 128);
  v8 = *(_DWORD *)(a2 + 504);
  v18[0] = v6;
  v9 = *(_OWORD *)(a1 + 144);
  DWORD2(v18[11]) = 1;
  v18[1] = v7;
  v10 = *(_OWORD *)(a1 + 160);
  HIDWORD(v18[4]) = v8 | 0x100000;
  v18[2] = v9;
  v11 = *(_OWORD *)(a2 + 224);
  LODWORD(v18[9]) = 1;
  v18[3] = v10;
  v12 = *(_OWORD *)(a2 + 240);
  *(_OWORD *)((char *)&v18[5] + 8) = v11;
  v13 = *(_OWORD *)(a2 + 256);
  *(_OWORD *)((char *)&v18[6] + 8) = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a2 + 272);
  *(_OWORD *)((char *)&v18[7] + 8) = v13;
  *((_QWORD *)&v18[8] + 1) = v12;
  if ( (unsigned int)IPsecIsResponderImpersonationSa(a2 + 224) )
  {
    *((_QWORD *)&v18[9] + 1) = *(_QWORD *)(a2 + 320);
  }
  v15 = *(_OWORD *)(a2 + 336);
  v16 = *(_OWORD *)(a2 + 352);
  LODWORD(v18[16]) = *(_DWORD *)(a2 + 368);
  v18[10] = v15;
  v18[15] = v16;
  if ( IPSecLookupSaByIPAddresesAndFilter(v18, v14, a3) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
  }
  else
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids, *a3);
    }
    IPSecRefSa((__int64)v17, *a3);
  }
}
