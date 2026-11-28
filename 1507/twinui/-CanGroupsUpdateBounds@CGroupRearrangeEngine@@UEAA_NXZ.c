/*
 * XREFs of ?CanGroupsUpdateBounds@CGroupRearrangeEngine@@UEAA_NXZ @ 0x18011FE00
 * Callers:
 *     ?UpdateGroupBounds@CTileView@@UEAAJXZ @ 0x18011A480 (-UpdateGroupBounds@CTileView@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CGroupRearrangeEngine::CanGroupsUpdateBounds(CGroupRearrangeEngine *this)
{
  return *((_DWORD *)this + 16) == 0;
}
