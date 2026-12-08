/*
 * XREFs of ?SetApplicationViewSwitcher@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewSwitcher@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 */

void __fastcall MultitaskingViewGestureHandler::SetApplicationViewSwitcher(
        MultitaskingViewGestureHandler *this,
        struct IApplicationViewSwitcher *a2)
{
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 8,
    (struct IUnknown *)a2);
}
