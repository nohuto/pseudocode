/*
 * XREFs of ??1ConfirmationInterruptElement@@UEAA@XZ @ 0x1803F2320
 * Callers:
 *     ??_GConfirmationInterruptElement@@UEAAPEAXI@Z @ 0x1803F2810 (--_GConfirmationInterruptElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall ConfirmationInterruptElement::~ConfirmationInterruptElement(ConfirmationInterruptElement *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 25);
  DirectUI::Element::~Element(this);
}
