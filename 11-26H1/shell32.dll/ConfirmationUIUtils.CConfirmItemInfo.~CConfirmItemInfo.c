/*
 * XREFs of ??1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ
 */

void __fastcall ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo(ConfirmationUIUtils::CConfirmItemInfo *this)
{
  ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
