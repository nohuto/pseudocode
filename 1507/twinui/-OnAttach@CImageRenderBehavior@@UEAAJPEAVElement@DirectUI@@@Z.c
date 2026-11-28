/*
 * XREFs of ?OnAttach@CImageRenderBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18036C6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall CImageRenderBehavior::OnAttach(CImageRenderBehavior *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *AncestorElement; // rax

  if ( a2 )
  {
    AncestorElement = _FindAncestorElement(a2, CFileSystemElement::Class);
    if ( AncestorElement )
      *((_QWORD *)this + 3) = (char *)AncestorElement + 400;
  }
  return 0LL;
}
