/*
 * XREFs of ??0CPowerButton@@QEAA@XZ @ 0x18029D9B4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPowerButton@@VCGlyphButton@@V?$StandardCreator@VCPowerButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029DA80 (-CreateInstance@-$ClassInfo@VCPowerButton@@VCGlyphButton@@V-$StandardCreator@VCPowerButton@@@Dir.c)
 * Callees:
 *     ??0CGlyphButton@@QEAA@XZ @ 0x1802A0298 (--0CGlyphButton@@QEAA@XZ.c)
 */

CPowerButton *__fastcall CPowerButton::CPowerButton(CPowerButton *this)
{
  CPowerButton *result; // rax

  CGlyphButton::CGlyphButton(this);
  *(_QWORD *)this = &CPowerButton::`vftable';
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 45) = &CPowerButton::c_rgpbgsButtonMap;
  result = this;
  *((_DWORD *)this + 92) = 5950;
  return result;
}
