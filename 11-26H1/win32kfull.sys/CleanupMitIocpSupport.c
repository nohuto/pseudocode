/*
 * XREFs of ?CleanupMitIocpSupport@@YAX_N@Z
 * Callers:
 *     EditionDeactivateMitInput
 * Callees:
 *     <none>
 */

void __fastcall CleanupMitIocpSupport(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rdx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20384) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    LOBYTE(v7) = 1;
    IOCPDispatcher::Close(*(_QWORD *)(UserSessionState + 20384), v7);
    IOCPDispatcher_Destroy();
  }
}
