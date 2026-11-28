/*
 * XREFs of ??0CLogoElement@@QEAA@XZ @ 0x18035E408
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCLogoElement@@VElement@DirectUI@@V?$StandardCreator@VCLogoElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035E560 (-CreateInstance@-$ClassInfo@VCLogoElement@@VElement@DirectUI@@V-$StandardCreator@VCLogoElement@@.c)
 * Callees:
 *     ?InitializeStateVariables@CLogoElement@@QEAAX_N@Z @ 0x18035E6BC (-InitializeStateVariables@CLogoElement@@QEAAX_N@Z.c)
 */

CLogoElement *__fastcall CLogoElement::CLogoElement(CLogoElement *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CLogoElement::`vftable';
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_DWORD *)this + 70) = 0;
  *((_QWORD *)this + 36) = 0LL;
  CLogoElement::InitializeStateVariables(this, 1);
  return this;
}
