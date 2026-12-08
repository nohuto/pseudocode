/*
 * XREFs of ?CleanupMitIocpSupport@@YAX_N@Z
 * Callers:
 *     EditionDeactivateMitInput
 * Callees:
 *     <none>
 */

void __fastcall CleanupMitIocpSupport(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20384) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    LOBYTE(v5) = 1;
    IOCPDispatcher::Close(*(_QWORD *)(UserSessionState + 20384), v5);
    IOCPDispatcher_Destroy();
  }
}
