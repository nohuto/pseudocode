/*
 * XREFs of ??1ConflictItemElement@@UEAA@XZ
 * Callers:
 *     ??_EConflictItemElement@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall ConflictItemElement::~ConflictItemElement(ConflictItemElement *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
}
