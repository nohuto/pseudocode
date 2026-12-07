/*
 * XREFs of ?CitpIsInteractiveSession@@YAEXZ
 * Callers:
 *     ?CitpParametersLoad@@YAXPEAU_CIT_PARAMETERS@@PEBG@Z
 *     ?CitpStart@@YAJXZ
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

char CitpIsInteractiveSession(void)
{
  ULONG CurrentServiceSessionId; // ebx
  char v1; // cl
  BOOLEAN IsMultiSessionSku; // al

  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  if ( (unsigned int)W32GetCurrentWin32kSessionId() != CurrentServiceSessionId )
  {
    return 1;
  }
  IsMultiSessionSku = RtlIsMultiSessionSku();
  v1 = 0;
  if ( !IsMultiSessionSku )
  {
    return 1;
  }
  return v1;
}
