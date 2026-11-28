/*
 * XREFs of ?GetFileSystem@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180295AC0
 * Callers:
 *     <none>
 * Callees:
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 */

__int64 __fastcall CShellDriveProps::GetFileSystem(CControlPanelCategoryFolder **this, unsigned __int16 *a2, UINT a3)
{
  return GetStringProperty(this[2], this[3], &PKEY_Volume_FileSystem, a2, a3);
}
