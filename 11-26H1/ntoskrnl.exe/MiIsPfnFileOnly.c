/*
 * XREFs of MiIsPfnFileOnly
 * Callers:
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiWalkPagesOnLists
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPfnFileOnly(__int64 a1)
{
  return (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0;
}
