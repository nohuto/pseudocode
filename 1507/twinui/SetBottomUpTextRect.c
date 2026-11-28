/*
 * XREFs of SetBottomUpTextRect @ 0x1803610B4
 * Callers:
 *     SetElementText @ 0x180361264 (SetElementText.c)
 * Callees:
 *     ?GetBaseline@RichText@DirectUI@@QEAAHXZ @ 0x180360ED0 (-GetBaseline@RichText@DirectUI@@QEAAHXZ.c)
 *     ?GetLineSpacing@RichText@DirectUI@@QEAAHXZ @ 0x180360EF8 (-GetLineSpacing@RichText@DirectUI@@QEAAHXZ.c)
 */

int __fastcall SetBottomUpTextRect(DirectUI::RichText *this)
{
  int v2; // edi
  int v3; // ebp
  int v4; // r14d
  int LineCount; // eax
  int v6; // ebx
  int v7; // edi
  int result; // eax

  v2 = DirectUI::Element::GetY(this);
  v3 = v2 + DirectUI::Element::GetHeight(this);
  v4 = -(int)DirectUI::RichText::GetBaseline(this);
  LineCount = DirectUI::RichText::GetLineCount(this);
  if ( LineCount > 1 )
  {
    v6 = LineCount - 1;
    if ( LineCount - 1 > 2 )
      v6 = 2;
    v4 -= v6 * DirectUI::RichText::GetLineSpacing(this);
  }
  v7 = v4 + v2;
  result = DirectUI::Element::SetY(this, v7);
  if ( result >= 0 )
    return DirectUI::Element::SetHeight(this, v3 - v7);
  return result;
}
