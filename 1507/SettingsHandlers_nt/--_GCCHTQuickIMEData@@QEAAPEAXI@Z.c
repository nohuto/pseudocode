/*
 * XREFs of ??_GCCHTQuickIMEData@@QEAAPEAXI@Z @ 0x1800FFC2C
 * Callers:
 *     ?CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z @ 0x1801002D4 (-CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x180100480 (-CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCHTChangjieIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180102144 (-Release@-$CTSmartObj@PEAVCCHTChangjieIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyN.c)
 * Callees:
 *     <none>
 */

CCHTQuickIMEData *__fastcall CCHTQuickIMEData::`scalar deleting destructor'(CCHTQuickIMEData *this)
{
  *(_QWORD *)this = &CCHTIMEDataBase::`vftable';
  operator delete(this);
  return this;
}
