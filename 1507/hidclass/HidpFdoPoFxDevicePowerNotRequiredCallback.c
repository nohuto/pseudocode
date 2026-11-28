/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0013170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[74], 4, 9, 36, (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids, *a1);
  HIDSM_AddEvent(a1 + 76, 2019);
}
