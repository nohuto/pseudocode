/*
 * XREFs of ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CNavigateAndSelectAsync::s_InvokeThreadProc(
        CNavigateAndSelectAsync *lpThreadParameter,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_OpenContainingMenu_InvokeThread_Start,
      a3,
      1u,
      &v7);
  }
  CNavigateAndSelectAsync::_InvokeThreadProc(lpThreadParameter);
  CNavigateAndSelectAsync::Release(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_OpenContainingMenu_InvokeThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
