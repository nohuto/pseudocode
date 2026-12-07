/*
 * XREFs of ImInspectChar
 * Callers:
 *     ?ProcessTranslatedChar@@YAJPEAU_CHARHOOKSTRUCT@@@Z
 * Callees:
 *     ImpQueueCharacter
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImInspectChar(__int64 a1, __int64 a2, int a3, __int16 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int *InputMonitorSessionState; // rbx
  int v11; // ebx

  InputMonitorSessionState = (int *)W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
  }
  v11 = *InputMonitorSessionState;
  if ( v11 == (unsigned int)PsGetCurrentProcessSessionId() )
  {
    return ImpQueueCharacter(a1, a2, a3, a4);
  }
  else
  {
    return 3221226021LL;
  }
}
