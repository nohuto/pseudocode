/*
 * XREFs of NtUserCreateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     CreateInputContext
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreateInputContext(__int64 a1)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 *InputContext; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  EnterCrit(0LL, 0LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v3, v2, v4) + 21040) & 4) != 0 )
  {
    v5 = 0LL;
    if ( a1 )
    {
      InputContext = CreateInputContext(a1);
      if ( InputContext )
      {
        v5 = *InputContext;
      }
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(120);
    v5 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v5;
}
