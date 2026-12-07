/*
 * XREFs of UpdatePointerRedirIsAlive
 * Callers:
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     _RegisterPointerInputTarget
 *     EditionIsPointerInputRedirected
 *     IsPointerInputRedirected
 *     UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePointerRedirIsAlive(__int64 a1)
{
  __int64 *v2; // rdi
  unsigned int i; // ebx
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9

  v2 = (__int64 *)(a1 + 208);
  for ( i = 0; i < 2; ++i )
  {
    result = *v2;
    if ( *v2 )
    {
      v5 = *(_QWORD *)(result + 40);
      if ( *(char *)(v5 + 20) < 0 || *(char *)(v5 + 19) < 0 )
      {
        HMAssignmentUnlock(a1 + 8 * (i + 26LL));
        UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
        if ( i )
        {
          *(_DWORD *)(UserSessionState + 336) = 0;
          result = W32GetUserSessionState(v12, v11, v13, v14);
          *(_DWORD *)(result + 340) = 0;
        }
        else
        {
          *(_DWORD *)(UserSessionState + 328) = 0;
          result = W32GetUserSessionState(v12, v11, v13, v14);
          *(_DWORD *)(result + 332) = 0;
        }
      }
    }
    ++v2;
  }
  return result;
}
