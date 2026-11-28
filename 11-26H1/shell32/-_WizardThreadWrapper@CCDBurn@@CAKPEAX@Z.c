/*
 * XREFs of ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1802D0970
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1802D083C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadWrapper(HANDLE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_CDBurn_WizardThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CCDBurn::_WizardThreadProc(a1);
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_CDBurn_WizardThread_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
