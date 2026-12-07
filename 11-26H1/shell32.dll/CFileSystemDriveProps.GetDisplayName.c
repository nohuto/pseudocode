/*
 * XREFs of ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 */

__int64 __fastcall CFileSystemDriveProps::GetDisplayName(CMountPoint **this, unsigned __int16 *a2, unsigned int a3)
{
  return CMountPoint::GetDisplayName(this[3], a2, a3);
}
