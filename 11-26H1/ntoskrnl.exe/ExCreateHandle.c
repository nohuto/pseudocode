/*
 * XREFs of ExCreateHandle
 * Callers:
 *     PsAssignThreadId
 * Callees:
 *     ExCreateHandleEx
 */

__int64 __fastcall ExCreateHandle(unsigned int *a1, __int64 a2)
{
  return ExCreateHandleEx(a1, a2, 0, 0, 0LL);
}
