/*
 * XREFs of ?SetDwmApiPort@@YAXPEAX@Z
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall SetDwmApiPort(void *a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  if ( !a1 && *(_QWORD *)(W32GetUserSessionState(0LL, a2) + 71840) )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    ObfDereferenceObject(*(PVOID *)(UserSessionState + 71840));
  }
  *(_QWORD *)(W32GetUserSessionState(a1, a2) + 71840) = a1;
}
