/*
 * XREFs of IPSecAddInboundSaToTrafficIndex @ 0x14026DD64
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x140270E0C (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x140270FD8 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecInsertInHashTable @ 0x14027DE88 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddInboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rax
  __int64 v7; // rdi
  _OWORD v9[21]; // [rsp+20h] [rbp-168h] BYREF

  memset(v9, 0, 0x148uLL);
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 1080);
  v9[0] = *(_OWORD *)(a1 + 1064);
  v4 = *(_OWORD *)(a1 + 1096);
  *(_QWORD *)&v9[4] = v2;
  v9[1] = v3;
  v5 = *(_OWORD *)(a1 + 1112);
  v9[2] = v4;
  v9[3] = v5;
  v6 = IPSecInsertInHashTable(v9, a1 + 16, qword_140230B10);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, (int)"IPSecAddInboundSaToTrafficIndex", 848);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 2u;
  }
  return v7;
}
