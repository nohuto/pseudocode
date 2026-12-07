/*
 * XREFs of MiTryLockPageTableUnordered
 * Callers:
 *     MiJumpStackTarget
 *     MiSwapStackPage
 * Callees:
 *     MiLockPageTableInternal
 */

__int64 __fastcall MiTryLockPageTableUnordered(__int64 a1, unsigned __int64 a2)
{
  return MiLockPageTableInternal(a1, a2, 1);
}
