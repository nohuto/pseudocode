/*
 * XREFs of DestroyWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall DestroyWindowStation(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // edx
  int v5; // ecx
  bool v6; // bl
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *i; // rdi
  __int64 v11; // r8
  __int64 v12; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 36) == 1 )
  {
    v6 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, a2);
    if ( !v6 )
    {
      EnterCrit(1LL, 0LL);
    }
    for ( i = (__int64 *)(W32GetUserSessionState(v5, v4, v7) + 64648); ; i = (__int64 *)(v12 + 8) )
    {
      v12 = *i;
      if ( !*i || v2 == v12 )
      {
        break;
      }
    }
    if ( *i )
    {
      DeferrableUnlockObjectAssignment<tagWINDOWSTATION>(i, v8);
      *i = *(_QWORD *)(v2 + 8);
      *(_QWORD *)(v2 + 8) = 0LL;
    }
    *(_DWORD *)(v2 + 32) |= 0x100u;
    if ( !v6 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v11);
    }
  }
  return 0LL;
}
