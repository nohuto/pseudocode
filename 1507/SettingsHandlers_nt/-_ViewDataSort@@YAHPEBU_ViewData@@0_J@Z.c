/*
 * XREFs of ?_ViewDataSort@@YAHPEBU_ViewData@@0_J@Z @ 0x1800D13F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReturnLowestTargetUIId@@YAHPEBU_ViewData@@@Z @ 0x1800D0B40 (-_ReturnLowestTargetUIId@@YAHPEBU_ViewData@@@Z.c)
 */

__int64 __fastcall _ViewDataSort(const struct _ViewData *p1, void *p2, LPARAM lParam)
{
  const struct _ViewData *v3; // r9
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // r10d

  _ReturnLowestTargetUIId(p1);
  v4 = _ReturnLowestTargetUIId(v3);
  v5 = 1;
  if ( v6 < v4 )
    return (unsigned int)-1;
  return v5;
}
