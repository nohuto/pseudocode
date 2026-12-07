/*
 * XREFs of ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 * Callers:
 *     ?Initialize@InputExtensibilityCallout@@SAJXZ
 *     UnInitializeInputComponents
 * Callees:
 *     ?CloseCoreMsgPort@InputExtensibilityCallout@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall InputExtensibilityCallout::UnInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  char *v11; // rcx
  __int64 v12; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17416) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    InputExtensibilityCallout::CloseCoreMsgPort(*(InputExtensibilityCallout **)(UserSessionState + 17416));
    v11 = *(char **)(W32GetUserSessionState(v8, v7, v9) + 17416);
    if ( v11 )
    {
      GreDeleteFastMutex(v11);
    }
    *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 17416) = 0LL;
  }
}
