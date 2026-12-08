/*
 * XREFs of InitOLEFormats
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitOLEFormats(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  unsigned int i; // ebx
  __int64 UserSessionState; // rax

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xDu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x15 )
    {
      return 1LL;
    }
    if ( !(unsigned __int16)UserAddAtomEx((__int64)off_14035E8E0[i], 1LL, 2LL) )
    {
      break;
    }
  }
  return 0LL;
}
