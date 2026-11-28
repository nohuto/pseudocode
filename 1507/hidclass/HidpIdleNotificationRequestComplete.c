/*
 * XREFs of HidpIdleNotificationRequestComplete @ 0x1C0013650
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpIdleNotificationRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      10,
      (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids);
  HIDSM_AddEvent((KSPIN_LOCK *)(a3 + 608), 2014);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      11,
      (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids);
  return 3221225494LL;
}
