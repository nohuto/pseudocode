/*
 * XREFs of ?UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z
 *     ?SetAutoForegroundTargetWindow@ShellHotkeyRegistrationImpl@@UEAAJUWindowId@UI@Windows@@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall ShellHotkeyRegistrationImpl::UpdateRegistration(ShellHotkeyRegistrationImpl *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 56)
    && !(unsigned int)ShellRegisterHotKey(
                        0LL,
                        *((unsigned int *)this + 8),
                        *((unsigned int *)this + 12),
                        *((unsigned int *)this + 13),
                        *((_QWORD *)this + 5)) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v1);
  }
}
