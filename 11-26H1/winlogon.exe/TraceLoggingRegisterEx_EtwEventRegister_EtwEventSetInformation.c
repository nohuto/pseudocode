/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callers:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     WinMain
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(ULONGLONG *CallbackContext)
{
  bool v1; // zf
  NTSTATUS v3; // edi
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v1 = CallbackContext[4] == 0;
  ProviderId = *(GUID *)(CallbackContext[1] - 16);
  if ( !v1 )
  {
    __fastfail(5u);
  }
  CallbackContext[5] = 0LL;
  CallbackContext[6] = 0LL;
  v3 = EtwEventRegister(&ProviderId, tlgEnableCallback, CallbackContext, CallbackContext + 4);
  if ( v3 )
  {
    if ( v3 > 0 )
    {
      return (unsigned __int16)v3 | 0x80070000;
    }
  }
  else
  {
    EtwEventSetInformation(
      CallbackContext[4],
      EventProviderSetTraits,
      (PVOID)CallbackContext[1],
      *(unsigned __int16 *)CallbackContext[1]);
  }
  return (unsigned int)v3;
}
