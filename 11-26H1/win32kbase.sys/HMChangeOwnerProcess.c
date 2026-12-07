/*
 * XREFs of HMChangeOwnerProcess
 * Callers:
 *     <none>
 * Callees:
 *     HMChangeOwnerProcessWorker
 */

__int64 __fastcall HMChangeOwnerProcess(_DWORD *a1, __int64 a2, __int64 a3)
{
  return HMChangeOwnerProcessWorker(a1, a2, a3);
}
