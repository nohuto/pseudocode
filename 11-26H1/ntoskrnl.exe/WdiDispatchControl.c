/*
 * XREFs of WdiDispatchControl
 * Callers:
 *     NtTraceControl
 * Callees:
 *     __security_check_cookie
 *     EtwGetProviderIdFromHandle
 *     WdipStartEndScenario
 */

__int64 __fastcall WdiDispatchControl(unsigned int *a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  result = EtwGetProviderIdFromHandle((ULONG_PTR *)*a1, 1, &v3);
  if ( (int)result >= 0 )
  {
    return WdipStartEndScenario(&v3, (GUID *)(a1 + 6), (EVENT_DESCRIPTOR *)(a1 + 2), (struct _KLOCK_ENTRIES *)a1[10]);
  }
  return result;
}
