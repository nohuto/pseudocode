/*
 * XREFs of ?SetAutoForegroundTargetWindow@ShellHotkeyRegistrationImpl@@UEAAJUWindowId@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ
 */

__int64 __fastcall ShellHotkeyRegistrationImpl::SetAutoForegroundTargetWindow(
        ShellHotkeyRegistrationImpl *a1,
        __int64 a2)
{
  *((_QWORD *)a1 + 5) = a2;
  ShellHotkeyRegistrationImpl::UpdateRegistration(a1);
  return 0LL;
}
