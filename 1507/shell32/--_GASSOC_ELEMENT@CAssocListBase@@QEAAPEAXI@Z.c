/*
 * XREFs of ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x18001C9E4
 * Callers:
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800C3330 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800EC7A8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 */

CAssocListBase::ASSOC_ELEMENT *__fastcall CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'(
        CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((char *)this + 8);
  return this;
}
