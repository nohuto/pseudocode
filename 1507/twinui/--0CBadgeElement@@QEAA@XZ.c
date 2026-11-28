/*
 * XREFs of ??0CBadgeElement@@QEAA@XZ @ 0x18035D5BC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCBadgeElement@@VRichText@DirectUI@@V?$StandardCreator@VCBadgeElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035D710 (-CreateInstance@-$ClassInfo@VCBadgeElement@@VRichText@DirectUI@@V-$StandardCreator@VCBadgeElemen.c)
 * Callees:
 *     ?InitializeStateVariables@CBadgeElement@@QEAAX_N@Z @ 0x18035D970 (-InitializeStateVariables@CBadgeElement@@QEAAX_N@Z.c)
 */

CBadgeElement *__fastcall CBadgeElement::CBadgeElement(CBadgeElement *this)
{
  DirectUI::RichText::RichText(this);
  *(_QWORD *)this = &CBadgeElement::`vftable';
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 90) = 0;
  CBadgeElement::InitializeStateVariables(this, 1);
  return this;
}
