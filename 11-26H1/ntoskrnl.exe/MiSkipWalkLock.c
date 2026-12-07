/*
 * XREFs of MiSkipWalkLock
 * Callers:
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiSkipWalkLock(_DWORD *a1, __int64 a2)
{
  return (*a1 & 0x800) != 0 && a2 == 0xFFFFF6FB7DBEDF68uLL;
}
