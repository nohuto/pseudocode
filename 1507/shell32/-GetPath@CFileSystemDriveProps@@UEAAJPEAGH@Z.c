/*
 * XREFs of ?GetPath@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180295CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemDriveProps::GetPath(CFileSystemDriveProps *this, char *a2, int a3)
{
  return StringCchCopyW(a2, a3, (char *)this + 24);
}
