/*
 * XREFs of ?GetPath@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180295CD0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetPath(CControlPanelCategoryFolder **this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(this[2], this[3], 0x8000u, a2, a3);
}
