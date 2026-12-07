/*
 * XREFs of _AppViewEventHelpers::EventListener_IImmersiveShellHookService_IImmersiveShellHookNotification_AppViewEventHelpers::details::ShellHookRegistration_::Unregister_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall AppViewEventHelpers::EventListener_IImmersiveShellHookService_IImmersiveShellHookNotification_AppViewEventHelpers::details::ShellHookRegistration_::Unregister_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 64));
}
