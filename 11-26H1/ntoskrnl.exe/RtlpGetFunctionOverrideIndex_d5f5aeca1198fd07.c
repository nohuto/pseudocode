/*
 * XREFs of ?RtlpGetFunctionOverrideIndex@@YAPEAU_RTL_FUNCTION_OVERRIDE_INDEX@@PEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@K@Z
 * Callers:
 *     ?RtlpSortAndValidateRelocations@@YAJPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 */

struct _RTL_FUNCTION_OVERRIDE_INDEX *__fastcall RtlpGetFunctionOverrideIndex(
        struct _RTL_FUNCTION_OVERRIDE_INFORMATION *a1,
        unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rdx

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
  v4 = *((_QWORD *)a1 + 3);
  if ( !v4 || (v5 = a2 - v2, (unsigned int)v5 >= v3 - v2 + 1) )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x140A69D41LL);
  }
  return *(struct _RTL_FUNCTION_OVERRIDE_INDEX **)(v4 + 8 * v5);
}
