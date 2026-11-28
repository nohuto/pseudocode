/*
 * XREFs of ?EnsureVisible@CFileSystemElement@@UEAA_NHHHH@Z @ 0x180365420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CFileSystemElement::EnsureVisible(CFileSystemElement *this, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)this + 876) && DirectUI::Element::EnsureVisible(this, a2, a3, a4, a5);
}
