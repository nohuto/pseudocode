/*
 * XREFs of ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x1802A1904
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802A0D2C (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1802A1290 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::_Reset(CUsersLibrariesDropTarget *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
}
