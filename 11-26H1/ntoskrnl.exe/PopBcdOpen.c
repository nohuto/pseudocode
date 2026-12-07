/*
 * XREFs of PopBcdOpen
 * Callers:
 *     PopAdaptivePersistSystemInitatedRebootState
 * Callees:
 *     BiOpenStoreWithHash
 */

__int64 __fastcall PopBcdOpen(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  return BiOpenStoreWithHash((__int64)a1, 2u, a3, a1);
}
