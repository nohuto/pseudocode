/*
 * XREFs of ?_ApplyVariableHeadlineFormat@CNotificationElement@@AEAAJXZ @ 0x180362268
 * Callers:
 *     ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C (-ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_M.c)
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetBaseline@RichText@DirectUI@@QEAAHXZ @ 0x180360ED0 (-GetBaseline@RichText@DirectUI@@QEAAHXZ.c)
 */

__int64 __fastcall CNotificationElement::_ApplyVariableHeadlineFormat(CNotificationElement *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v5; // rax
  DirectUI::RichText *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rdi
  int v12; // esi
  int v13; // eax
  int v14; // eax

  v2 = 0;
  v3 = StrToID(L"1");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = (DirectUI::RichText *)element_cast<DirectUI::RichText>((__int64)Descendent);
  v6 = v5;
  if ( !v5 )
    return (unsigned int)-2147024809;
  if ( (int)DirectUI::RichText::GetLineCount(v5) >= 2 )
    return (unsigned int)v2;
  v7 = StrToID(L"2");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v9 = StrToID(L"3");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  v11 = v10;
  if ( !v8 || !v10 )
    return (unsigned int)-2147024809;
  v12 = -(int)DirectUI::RichText::GetBaseline(v6);
  v13 = DirectUI::Element::GetY(v8);
  v2 = DirectUI::Element::SetY(v8, v12 + v13);
  if ( v2 >= 0 )
  {
    v14 = DirectUI::Element::GetY(v11);
    return (unsigned int)DirectUI::Element::SetY(v11, v12 + v14);
  }
  return (unsigned int)v2;
}
