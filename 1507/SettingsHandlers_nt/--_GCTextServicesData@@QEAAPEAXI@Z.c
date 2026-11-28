/*
 * XREFs of ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x1800F0E70
 * Callers:
 *     _std::shared_ptr_CTextServicesData_::_Resetp_CTextServicesData__::_1_::catch$0 @ 0x1800ED52C (_std--shared_ptr_CTextServicesData_--_Resetp_CTextServicesData__--_1_--catch$0.c)
 *     ?_Destroy@?$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ @ 0x1800F9150 (-_Destroy@-$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x180122214 (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CTextServicesData@@QEAA@XZ @ 0x180121F28 (--1CTextServicesData@@QEAA@XZ.c)
 */

CTextServicesData *__fastcall CTextServicesData::`scalar deleting destructor'(CTextServicesData *this)
{
  CTextServicesData::~CTextServicesData(this);
  operator delete(this);
  return this;
}
