/*
 * XREFs of IPSecAddOutboundSaToTrafficIndex @ 0x14026DE74
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x140270EC8 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x140271064 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecInsertInHashTable @ 0x14027DE88 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddOutboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdi
  _OWORD v8[21]; // [rsp+20h] [rbp-168h] BYREF

  memset(v8, 0, 0x148uLL);
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 1080);
  v8[0] = *(_OWORD *)(a1 + 1064);
  v4 = *(_OWORD *)(a1 + 1096);
  *(_QWORD *)&v8[4] = v2;
  v8[1] = v3;
  v5 = *(_OWORD *)(a1 + 1112);
  v8[2] = v4;
  v8[3] = v5;
  v6 = IPSecInsertInHashTable(v8, a1 + 16, qword_140230B18);
  if ( v6 )
    goto LABEL_12;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  *(_DWORD *)(a1 + 112) |= 4u;
  HIDWORD(v8[11]) |= 4u;
  v6 = IPSecInsertInHashTable(v8, a1 + 40, qword_140230B20);
  if ( v6 )
  {
LABEL_12:
    WfpReportErrorIPSec(v6, (int)"IPSecAddOutboundSaToTrafficIndex", 935);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 0x80u;
  }
  return v6;
}
