/*
 * XREFs of ?IsDisplayNameTruncated@CTileDisplayNameElement@@QEAA_NXZ @ 0x18036344C
 * Callers:
 *     ?_UpdateTooltips@CTileElement@@IEAAXXZ @ 0x18034D4AC (-_UpdateTooltips@CTileElement@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CTileDisplayNameElement::IsDisplayNameTruncated(CTileDisplayNameElement *this)
{
  char v2; // di
  int Width; // ebx
  unsigned int Height; // eax
  char v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( DirectUI::Element::HasContent(this) )
  {
    Width = DirectUI::Element::GetWidth(this);
    Height = DirectUI::Element::GetHeight(this);
    DirectUI::RichText::GetContentSize(this, (unsigned int)&v6, Width, (struct DirectUI::Surface *)Height);
    return DirectUI::RichText::GetTrimmedLineCount(this) != 0;
  }
  return v2;
}
