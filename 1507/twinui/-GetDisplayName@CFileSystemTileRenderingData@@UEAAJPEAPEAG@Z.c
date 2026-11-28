/*
 * XREFs of ?GetDisplayName@CFileSystemTileRenderingData@@UEAAJPEAPEAG@Z @ 0x180339770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSystemTileRenderingData::GetDisplayName(LPCWSTR *this, LPWSTR *a2)
{
  return SHStrDupW(this[6], a2);
}
