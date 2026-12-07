/*
 * XREFs of ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 * Callers:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoostAll@CShellForegroundBoost@@QEAAXXZ
 *     ?DeBoostIfTime@CShellForegroundBoost@@QEAAX_J@Z
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 * Callees:
 *     ?_GetEProcess@CProcessAsPid@@AEBAPEAU_EPROCESS@@XZ
 */

signed __int64 __fastcall CProcessAsPid::GetProcessInfo(CProcessAsPid *this, __int64 a2, __int64 a3, __int64 a4)
{
  signed __int64 result; // rax

  result = (signed __int64)CProcessAsPid::_GetEProcess(this, a2, a3, a4);
  if ( result )
  {
    result = PsGetProcessWin32Process(result);
    if ( result )
    {
      return -(__int64)(*(_QWORD *)result != 0LL) & result;
    }
  }
  return result;
}
