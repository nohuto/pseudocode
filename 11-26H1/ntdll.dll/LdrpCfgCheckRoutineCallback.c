/*
 * XREFs of LdrpCfgCheckRoutineCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

__int64 __fastcall LdrpCfgCheckRoutineCallback(__int64 a1, __int64 a2)
{
  __int16 v2; // dx
  unsigned __int64 (__fastcall **v3)(unsigned __int64, __int64, __int64, __int64); // r8
  __int64 result; // rax
  unsigned __int64 (__fastcall *v5)(unsigned __int64, __int64, __int64, __int64); // rcx
  unsigned __int64 (__fastcall *v6)(unsigned __int64, __int64, __int64, __int64); // rdx

  if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(a1, a2) && (v2 & 0x4000) != 0 )
  {
    result = qword_1801E0548;
    v6 = LdrpValidateUserCallTargetES;
    if ( qword_1801E0548 )
    {
      v6 = (unsigned __int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))qword_1801E0548;
    }
    *v3 = v6;
  }
  else
  {
    result = qword_1801E0540;
    v5 = LdrpValidateUserCallTarget;
    if ( qword_1801E0540 )
    {
      v5 = (unsigned __int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))qword_1801E0540;
    }
    *v3 = v5;
  }
  return result;
}
