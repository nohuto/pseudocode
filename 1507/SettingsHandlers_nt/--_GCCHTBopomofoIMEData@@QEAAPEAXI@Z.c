/*
 * XREFs of ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x1800FFBF8
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x180100120 (-CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCHTBopomofoIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180102120 (-Release@-$CTSmartObj@PEAVCCHTBopomofoIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CCHTBopomofoIMEData *__fastcall CCHTBopomofoIMEData::`scalar deleting destructor'(CCHTBopomofoIMEData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *(_QWORD *)this = &CCHTIMEDataBase::`vftable';
  operator delete(this);
  return this;
}
