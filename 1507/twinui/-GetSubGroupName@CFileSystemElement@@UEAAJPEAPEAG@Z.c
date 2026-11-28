/*
 * XREFs of ?GetSubGroupName@CFileSystemElement@@UEAAJPEAPEAG@Z @ 0x180365610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSystemElement::GetSubGroupName(CFileSystemElement *this, LPWSTR *a2)
{
  return SHStrDupW(&pszStr1, a2);
}
