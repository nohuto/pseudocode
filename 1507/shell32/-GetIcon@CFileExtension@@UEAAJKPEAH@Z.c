/*
 * XREFs of ?GetIcon@CFileExtension@@UEAAJKPEAH@Z @ 0x180397190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileExtension::GetIcon(CFileExtension *this, unsigned __int8 a2, int *a3)
{
  return CFileExtension::_EnsureIconIndex(this, (a2 >> 5) & 1, 0, a3);
}
