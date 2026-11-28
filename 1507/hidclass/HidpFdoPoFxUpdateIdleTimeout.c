/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C001320C
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007150 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  unsigned int v4; // edx
  char v6; // [rsp+30h] [rbp-18h]

  v4 = a2 / 0x2710;
  v6 = v4;
  LOBYTE(v4) = 4;
  WPP_RECORDER_SF_qd(a1[74], v4, 9, 38, (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids, *a1, v6);
  return PoFxSetDeviceIdleTimeout(a1[75], a2);
}
