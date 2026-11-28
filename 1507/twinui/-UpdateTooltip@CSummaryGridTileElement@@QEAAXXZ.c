/*
 * XREFs of ?UpdateTooltip@CSummaryGridTileElement@@QEAAXXZ @ 0x1802DDC38
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED218 (--$s_EnumAdaptor@V_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CSummaryGridTileElement::UpdateTooltip(CSummaryGridTileElement *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rax
  DirectUI::RichText *v5; // rdi
  const unsigned __int16 *ContentString; // rax
  const unsigned __int16 *v7; // rdx
  struct DirectUI::Value *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  if ( !*((_BYTE *)this + 464) )
    goto LABEL_9;
  v2 = StrToID(L"SummaryGridTileContent");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)Descendent);
  v5 = v4;
  if ( !v4 || !DirectUI::Element::HasContent(v4) || !DirectUI::RichText::GetTrimmedLineCount(v5) )
  {
    this = v1;
LABEL_9:
    DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)&pszStr1);
    DirectUI::Element::SetTooltip(v1, 0);
    return;
  }
  v8 = 0LL;
  ContentString = DirectUI::Element::GetContentString(v5, &v8);
  v7 = (const unsigned __int16 *)&pszStr1;
  if ( ContentString )
    v7 = ContentString;
  DirectUI::Element::SetAccDesc(v1, v7);
  DirectUI::Element::SetTooltip(v1, 1);
  CValuePtr::Release(&v8);
}
