/*
 * XREFs of W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f___
 * Callers:
 *     ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 * Callees:
 *     _lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_(unsigned int a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  __int64 ReferencedSessionProcessWithTag; // rax
  void *v10; // rdi
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6, v7);
    return lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()(a2, UserSessionState);
  }
  else
  {
    v13 = 0LL;
    v8 = -1073741811;
    ReferencedSessionProcessWithTag = W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, (__int64)&v13);
    v10 = (void *)ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v8 = PsAcquireProcessExitSynchronization(ReferencedSessionProcessWithTag);
      if ( v8 >= 0 )
      {
        v8 = lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()(a2, v13);
        PsReleaseProcessExitSynchronization((__int64)v10);
      }
      ObfDereferenceObjectWithTag(v10, 'GrsU');
    }
    return (unsigned int)v8;
  }
}
