/*
 * XREFs of ?Initialize@LastWokenThread@@YAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall LastWokenThread::Initialize(LastWokenThread *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  __int64 UserSessionState; // rdi

  v1 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 2003596117LL);
  v4 = v1;
  if ( v1 )
  {
    v1[1] = 0LL;
    *((_WORD *)v1 + 8) = 0;
    v1[3] = 0LL;
    *v1 = 0LL;
    UserSessionState = W32GetUserSessionState(v3, v2);
    if ( *(_QWORD *)(UserSessionState + 3040) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 287);
    }
    *(_QWORD *)(UserSessionState + 3040) = v4;
  }
  else
  {
    v4 = 0LL;
  }
  return v4 == 0LL ? 0xC0000017 : 0;
}
