/*
 * XREFs of ?GroupBoundsChanged@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C4400
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C50D0 (-_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolver::GroupBoundsChanged(CGroupsLayoutResolver *this, const struct _GUID *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = CGroupsLayoutResolver::_EnsureConsistencyWithResolverBounds((CGroupsLayoutResolver *)((char *)this - 16), a2);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v3;
}
