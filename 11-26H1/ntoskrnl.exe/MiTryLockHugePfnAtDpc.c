/*
 * XREFs of MiTryLockHugePfnAtDpc
 * Callers:
 *     MiAddPostHibernateZeroPagesToBitmap
 * Callees:
 *     MiLockHugePfnInternal
 */

__int64 __fastcall MiTryLockHugePfnAtDpc(__int64 a1)
{
  return MiLockHugePfnInternal(a1, 1);
}
