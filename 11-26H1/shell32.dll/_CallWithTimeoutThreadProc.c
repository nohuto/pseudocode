/*
 * XREFs of _CallWithTimeoutThreadProc
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CReferenceCounted@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     ResultFromKnownLastError
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Timeout_CallwithTimeoutThread_Start,
      a3,
      1u,
      &v7);
  }
  (*((void (__fastcall **)(HANDLE *))*lpThreadParameter + 2))(lpThreadParameter);
  if ( !SetEvent(lpThreadParameter[2]) )
  {
    ResultFromKnownLastError();
  }
  CReferenceCounted::Release((CReferenceCounted *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v4, &ShellTask_Timeout_CallwithTimeoutThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
