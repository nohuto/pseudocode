/*
 * XREFs of MiIsPfnOnSlabStandbyList
 * Callers:
 *     MiAddPostHibernateZeroPagesToBitmap
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPfnOnSlabStandbyList(__int64 a1)
{
  return (*(_DWORD *)(a1 + 32) & 0x8000000) != 0;
}
