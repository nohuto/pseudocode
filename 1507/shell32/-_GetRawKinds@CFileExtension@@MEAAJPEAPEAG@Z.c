/*
 * XREFs of ?_GetRawKinds@CFileExtension@@MEAAJPEAPEAG@Z @ 0x18043D550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileExtension::_GetRawKinds(CFileExtension *this, LPVOID *a2)
{
  return AssocGetKindsForExtension(*((_QWORD *)this + 1), 0, a2);
}
