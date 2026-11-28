/*
 * XREFs of ?EnsureVisible@CFileSystemElement@@UEAA_NXZ @ 0x180365440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CFileSystemElement::EnsureVisible(CFileSystemElement *this)
{
  bool result; // al

  *((_BYTE *)this + 484) = 1;
  result = DirectUI::Element::EnsureVisible((CFileSystemElement *)((char *)this - 392));
  *((_BYTE *)this + 484) = 0;
  return result;
}
