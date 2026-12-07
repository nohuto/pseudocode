/*
 * XREFs of CpcSegregateCommandActuation
 * Callers:
 *     CpcAcquirePerformance
 *     CpcCommitPerformance
 *     CpcReadFeedback
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CpcSegregateCommandActuation(void (__fastcall *a1)(__int64 *, int *), __int64 a2, char a3)
{
  __int64 *i; // rbx

  dword_140019998 = dword_140019978;
  qword_1400199A0 = a2;
  byte_1400199A8 = a3;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, qword_140019958);
  for ( i = (__int64 *)qword_140019968; i != &qword_140019968; i = (__int64 *)*i )
  {
    a1(i, &dword_140019998);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
           WdfDriverGlobals,
           qword_140019958);
}
