/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QEAA@XZ
 * Callers:
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$1
 *     _CAssocListBase::InsertAtFront_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 1);
}
