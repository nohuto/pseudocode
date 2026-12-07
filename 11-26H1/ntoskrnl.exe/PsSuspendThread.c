/*
 * XREFs of PsSuspendThread
 * Callers:
 *     <none>
 * Callees:
 *     PspSuspendThread
 */

__int64 __fastcall PsSuspendThread(__int64 a1, _DWORD *a2)
{
  return PspSuspendThread(a1, 0, 0LL, a2);
}
