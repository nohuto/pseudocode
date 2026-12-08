/*
 * XREFs of ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ
 * Callers:
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CUsersLibrariesDropTarget::_Reset(CUsersLibrariesDropTarget *this)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 11);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 10);
}
