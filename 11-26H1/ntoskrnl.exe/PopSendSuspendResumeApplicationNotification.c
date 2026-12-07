/*
 * XREFs of PopSendSuspendResumeApplicationNotification
 * Callers:
 *     PopSendSuspendResumeNotifications
 * Callees:
 *     __security_check_cookie
 *     PopDiagTraceSuspendResumeNotification
 *     PopDispatchStateCallout
 *     PopSuspendResumeInvocation
 *     PsGetNextSession
 *     PsGetSessionId
 */

__int64 __fastcall PopSendSuspendResumeApplicationNotification(char a1)
{
  unsigned int v2; // ebx
  __int64 *i; // rcx
  __int64 *NextSession; // rax
  __int64 *v5; // rdi
  int SessionId; // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+28h] [rbp-50h] BYREF
  __int128 v9; // [rsp+38h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF
  int v12; // [rsp+60h] [rbp-18h]

  SessionId = 0;
  v12 = 0;
  v10 = 0LL;
  v2 = 0;
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  PopDiagTraceSuspendResumeNotification(a1, 1, 1);
  for ( i = 0LL; ; i = v5 )
  {
    NextSession = PsGetNextSession(i);
    v5 = NextSession;
    if ( !NextSession )
    {
      break;
    }
    SessionId = PsGetSessionId((__int64)NextSession);
    v12 = SessionId;
    DWORD2(v11) = 0;
    HIDWORD(v11) = a1 == 0;
    v2 = PopSuspendResumeInvocation((__int64)&v11);
    if ( !a1 )
    {
      HIDWORD(v11) = 2;
      v2 = PopSuspendResumeInvocation((__int64)&v11);
    }
    if ( !v2 )
    {
      LOBYTE(v9) = 0;
      DWORD1(v9) = 2;
      HIDWORD(v9) = 0x80000000;
      v10 = 0x140000000ELL;
      DWORD2(v9) = a1 != 0 ? 5 : 1;
      v2 = PopDispatchStateCallout((__int64)&v8, &SessionId);
    }
  }
  PopDiagTraceSuspendResumeNotification(a1, 1, 0);
  return v2;
}
