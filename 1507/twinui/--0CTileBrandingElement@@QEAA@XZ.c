/*
 * XREFs of ??0CTileBrandingElement@@QEAA@XZ @ 0x1803558B0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCTileBrandingElement@@VElement@DirectUI@@V?$StandardCreator@VCTileBrandingElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180355A30 (-CreateInstance@-$ClassInfo@VCTileBrandingElement@@VElement@DirectUI@@V-$StandardCreator@VCTileB.c)
 * Callees:
 *     ?InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z @ 0x180355B6C (-InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z.c)
 *     ?InitializeStateVariables@CLogoElementWrapper@@QEAAX_N@Z @ 0x18035E750 (-InitializeStateVariables@CLogoElementWrapper@@QEAAX_N@Z.c)
 */

CTileBrandingElement *__fastcall CTileBrandingElement::CTileBrandingElement(CTileBrandingElement *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CTileBrandingElement::`vftable';
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 35) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 39) = 0LL;
  CLogoElementWrapper::InitializeStateVariables((CTileBrandingElement *)((char *)this + 312), 1);
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 90) = 0;
  *((_BYTE *)this + 364) = 0;
  CTileBrandingElement::InitializeStateVariables(this, 1);
  return this;
}
