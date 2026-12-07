/*
 * XREFs of ?doBoost@GroupedFGBoostProp@@AEAAXPEAU_EPROCESS@@W4BoostFlag@@@Z
 * Callers:
 *     ?applyBoostIfNeeded@GroupedFGBoostProp@@SAXPEBUtagWND@@W4BoostFlag@@@Z
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall GroupedFGBoostProp::doBoost(__int64 a1, __int64 a2, int a3)
{
  _QWORD *ProcessWin32Process; // rax
  unsigned int v6; // ebx

  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(a2);
  v6 = 0;
  if ( ProcessWin32Process && *ProcessWin32Process )
  {
    LOBYTE(v6) = a3 == 1;
    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority((__int64)ProcessWin32Process, v6, 2LL);
  }
  else if ( !(unsigned __int8)PsGetProcessExitProcessCalled(a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 148);
  }
}
