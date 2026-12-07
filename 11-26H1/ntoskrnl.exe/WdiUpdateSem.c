/*
 * XREFs of WdiUpdateSem
 * Callers:
 *     NtTraceControl
 * Callees:
 *     WdipAccessCheck
 *     WdipSemUpdate
 */

__int64 WdiUpdateSem()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9

  result = WdipAccessCheck();
  if ( (int)result >= 0 )
  {
    return WdipSemUpdate(v2, v1, v3, v4);
  }
  return result;
}
