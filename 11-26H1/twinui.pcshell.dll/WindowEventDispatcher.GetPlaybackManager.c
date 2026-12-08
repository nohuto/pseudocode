/*
 * XREFs of ?GetPlaybackManager@WindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIHostedApplicationNotification@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 *__fastcall WindowEventDispatcher::GetPlaybackManager(__int64 a1, __int64 *a2)
{
  wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
    (HSTRING_HEADER *)a2,
    (__int64 *)(a1 + 312));
  return a2;
}
