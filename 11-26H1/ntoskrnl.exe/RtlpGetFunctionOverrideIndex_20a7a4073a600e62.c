/*
 * XREFs of ?RtlpGetFunctionOverrideIndex@@YAPEBU_RTL_FUNCTION_OVERRIDE_INDEX@@PEBU_RTL_FUNCTION_OVERRIDE_INFORMATION@@K@Z
 * Callers:
 *     RtlApplyFunctionOverrideFixups
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 */

const struct _RTL_FUNCTION_OVERRIDE_INDEX *__fastcall RtlpGetFunctionOverrideIndex(
        const struct _RTL_FUNCTION_OVERRIDE_INFORMATION *a1,
        unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  __int64 v5; // r9
  __int64 v6; // rdx

  v2 = *((_DWORD *)a1 + 8);
  if ( a2 < v2 )
  {
    return 0LL;
  }
  v3 = *((_DWORD *)a1 + 9);
  if ( a2 > v3 )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)a1 + 3);
  if ( !v5 || (v6 = a2 - v2, (unsigned int)v6 >= v3 - v2 + 1) )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x1409A87A5LL);
  }
  return *(const struct _RTL_FUNCTION_OVERRIDE_INDEX **)(v5 + 8 * v6);
}
