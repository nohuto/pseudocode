/*
 * XREFs of ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x1803703E0
 * Callers:
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x18036F928 (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x18036FE80 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::_Reset(CUsersLibrariesDropTarget *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
}
