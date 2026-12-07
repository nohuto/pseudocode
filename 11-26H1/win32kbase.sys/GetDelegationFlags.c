/*
 * XREFs of GetDelegationFlags
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDelegationFlags(__int64 a1, __int64 a2)
{
  return *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20768) + 8LL);
}
