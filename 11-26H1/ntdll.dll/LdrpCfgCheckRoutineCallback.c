/*
 * XREFs of LdrpCfgCheckRoutineCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

ULONG64 LdrpCfgCheckRoutineCallback()
{
  __int16 v0; // dx
  _QWORD *v1; // r8
  ULONG64 result; // rax
  ULONG64 ScpCfgCheckFunction; // rcx
  ULONG64 ScpCfgCheckESFunction; // rdx

  if ( LdrControlFlowGuardEnforcedWithExportSuppression() && (v0 & 0x4000) != 0 )
  {
    result = LdrSystemDllInitBlock.ScpCfgCheckESFunction;
    ScpCfgCheckESFunction = (ULONG64)LdrpValidateUserCallTargetES;
    if ( LdrSystemDllInitBlock.ScpCfgCheckESFunction )
    {
      ScpCfgCheckESFunction = LdrSystemDllInitBlock.ScpCfgCheckESFunction;
    }
    *v1 = ScpCfgCheckESFunction;
  }
  else
  {
    result = LdrSystemDllInitBlock.ScpCfgCheckFunction;
    ScpCfgCheckFunction = (ULONG64)LdrpValidateUserCallTarget;
    if ( LdrSystemDllInitBlock.ScpCfgCheckFunction )
    {
      ScpCfgCheckFunction = LdrSystemDllInitBlock.ScpCfgCheckFunction;
    }
    *v1 = ScpCfgCheckFunction;
  }
  return result;
}
