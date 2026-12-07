/*
 * XREFs of DCompositionAcquireDwmStateLock
 * Callers:
 *     <none>
 * Callees:
 *     CheckOrAcquireDwmStateLock
 *     ReferenceDwmProcess
 */

__int64 __fastcall DCompositionAcquireDwmStateLock(__int64 *a1, char *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax

  *a2 = CheckOrAcquireDwmStateLock();
  result = ReferenceDwmProcess(v4, v3, v5);
  *a1 = result;
  return result;
}
