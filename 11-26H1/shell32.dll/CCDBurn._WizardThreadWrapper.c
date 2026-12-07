/*
 * XREFs of ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 *     ?Release@CCDBurn@@UEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCDBurn::_WizardThreadWrapper(HANDLE *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)lpThreadParameter, &ShellTask_CDBurn_WizardThread_Start, a3, 1u, &v7);
  }
  CCDBurn::_WizardThreadProc(lpThreadParameter);
  CCDBurn::Release((CCDBurn *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_CDBurn_WizardThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
