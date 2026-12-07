/*
 * XREFs of ??1ConfirmationInterruptElement@@UEAA@XZ
 * Callers:
 *     ??_GConfirmationInterruptElement@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall ConfirmationInterruptElement::~ConfirmationInterruptElement(ConfirmationInterruptElement *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 25);
  DirectUI::Element::~Element(this);
}
