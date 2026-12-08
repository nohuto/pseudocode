/*
 * XREFs of LdrpCfgCheckRoutineCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

__int64 LdrpCfgCheckRoutineCallback()
{
  __int16 v0; // dx
  unsigned __int64 (__fastcall **v1)(unsigned __int64, __int64, __int64, __int64); // r8
  __int64 result; // rax
  unsigned __int64 (__fastcall *v3)(unsigned __int64, __int64, __int64, __int64); // rcx
  unsigned __int64 (__fastcall *v4)(unsigned __int64, __int64, __int64, __int64); // rdx

  if ( LdrControlFlowGuardEnforcedWithExportSuppression() && (v0 & 0x4000) != 0 )
  {
    result = qword_1801E0548;
    v4 = LdrpValidateUserCallTargetES;
    if ( qword_1801E0548 )
    {
      v4 = (unsigned __int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))qword_1801E0548;
    }
    *v1 = v4;
  }
  else
  {
    result = qword_1801E0540;
    v3 = LdrpValidateUserCallTarget;
    if ( qword_1801E0540 )
    {
      v3 = (unsigned __int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))qword_1801E0540;
    }
    *v1 = v3;
  }
  return result;
}
