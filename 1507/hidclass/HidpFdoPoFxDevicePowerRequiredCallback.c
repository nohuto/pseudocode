/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00131C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerRequiredCallback(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[74], 4, 9, 35, (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids, *a1);
  HIDSM_AddEvent(a1 + 76, 2023);
}
