/*
 * XREFs of ?SetVirtualDesktopSwitcherInvoker@MultitaskingViewGestureHandler@@UEAAXPEAUIVirtualDesktopSwitcherInvoker@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 */

void __fastcall MultitaskingViewGestureHandler::SetVirtualDesktopSwitcherInvoker(
        MultitaskingViewGestureHandler *this,
        struct IVirtualDesktopSwitcherInvoker *a2)
{
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 6,
    (struct IUnknown *)a2);
}
