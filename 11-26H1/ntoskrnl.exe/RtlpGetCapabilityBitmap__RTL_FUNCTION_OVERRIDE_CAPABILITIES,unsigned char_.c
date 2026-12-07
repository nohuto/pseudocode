/*
 * XREFs of ??$RtlpGetCapabilityBitmap@U_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@E@@YAEPEAKPEAU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@EPEAPEAE@Z
 * Callers:
 *     RtlpSetFunctionOverrideCapability
 * Callees:
 *     <none>
 */

bool __fastcall RtlpGetCapabilityBitmap<_RTL_FUNCTION_OVERRIDE_CAPABILITIES,unsigned char>(
        _DWORD *a1,
        __int64 a2,
        char a3,
        _QWORD *a4)
{
  bool v4; // cf
  __int64 v5; // rax

  v4 = *a1 < 0x161u;
  *a4 = 0LL;
  if ( !v4 )
  {
    return 0;
  }
  v5 = a2 + 45;
  if ( !a3 )
  {
    v5 = a2;
  }
  *a4 = v5;
  return v5 != 0;
}
