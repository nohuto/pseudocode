/*
 * XREFs of HMChangeOwnerThread
 * Callers:
 *     <none>
 * Callees:
 *     HMChangeOwnerThreadWorker
 */

LONG_PTR __fastcall HMChangeOwnerThread(__int64 a1, __int64 a2, __int64 a3)
{
  return HMChangeOwnerThreadWorker(a1, a2, a3);
}
