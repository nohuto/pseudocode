/*
 * XREFs of ReadCursorSuppressionConfig
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 *     _anonymous_namespace_::xxxSwitchCursors
 *     NtUserEnableMouseInputForCursorSuppression
 *     PowerOffGdi
 *     PowerOnGdi
 *     TransitionCursorSuppressionState
 * Callees:
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionServiceSession
 */

__int64 ReadCursorSuppressionConfig()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  v6 = 0;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( IsCurrentSessionServiceSession() )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  if ( !IsCurrentSessionServiceSession() && !*(_WORD *)(W32GetUserSessionState(v2, v1, v3, v4) + 70120) )
  {
LABEL_6:
    FastGetProfileDword(0LL, 49LL, (__int64)L"EnableCursorSuppression", 0LL, (__int64)&v6);
  }
LABEL_7:
  LOBYTE(v0) = v6 != 0;
  return v0;
}
