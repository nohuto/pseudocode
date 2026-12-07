/*
 * XREFs of MiTryLockPageAtDpc
 * Callers:
 *     MiAddPostHibernateZeroPagesToBitmap
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiTryLockPageAtDpc(__int64 a1)
{
  return !_interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL);
}
