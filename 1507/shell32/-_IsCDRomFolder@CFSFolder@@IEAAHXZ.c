/*
 * XREFs of ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x180404CCC
 * Callers:
 *     ?IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z @ 0x1803F77B0 (-IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z.c)
 *     ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803FB67C (-_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180402310 (-_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z.c)
 */

_BOOL8 __fastcall CFSFolder::_IsCDRomFolder(CFSFolder *this)
{
  return (unsigned int)CFSFolder::_GetPathDriveType(this, 0LL) == 5;
}
