/*
 * XREFs of ??0CAppSpaceElement@@QEAA@XZ @ 0x18034E580
 * Callers:
 *     ?CreateClone@CAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x18034EBA0 (-CreateClone@CAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V?$StandardCreator@VCAppSpaceElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18034EC20 (-CreateInstance@-$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V-$StandardCreator@VCAppSpaceE.c)
 *     ??0CDesktopAppSpaceElement@@QEAA@XZ @ 0x18035B720 (--0CDesktopAppSpaceElement@@QEAA@XZ.c)
 * Callees:
 *     ?InitializeStateVariables@CAppSpaceElement@@QEAAX_N@Z @ 0x18034EE68 (-InitializeStateVariables@CAppSpaceElement@@QEAAX_N@Z.c)
 */

CAppSpaceElement *__fastcall CAppSpaceElement::CAppSpaceElement(CAppSpaceElement *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CAppSpaceElement::`vftable';
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_BYTE *)this + 224) = 0;
  *(_QWORD *)((char *)this + 228) = 0LL;
  *(_QWORD *)((char *)this + 236) = 0LL;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 100) = -3;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_BYTE *)this + 484) = 0;
  CAppSpaceElement::InitializeStateVariables(this, 1);
  return this;
}
