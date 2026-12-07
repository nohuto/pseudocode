/*
 * XREFs of CreateMonitorRegionForDpi
 * Callers:
 *     CreateMonitorRegion
 * Callees:
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 *     GreCreateRectRgnIndirect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct HOBJ__ *__fastcall CreateMonitorRegionForDpi(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rcx
  struct HOBJ__ *RectRgnIndirect; // rsi
  __int64 v4; // r8
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF

  v10 = *(_OWORD *)GetMonitorRectForDpi(&v9, a1, a2);
  RectRgnIndirect = GreCreateRectRgnIndirect((int *)&v10);
  if ( !RectRgnIndirect )
  {
    v6 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v2 = WPP_GLOBAL_Control->Flags[0];
      if ( (v2 & 4) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v6 = 1;
      }
    }
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v2, WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70512),
        2u,
        3u,
        0xAu,
        &WPP_93adc0481f7531f8b6a5c7f50f6b390d_Traceguids);
    }
  }
  return RectRgnIndirect;
}
