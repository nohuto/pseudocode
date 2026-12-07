/*
 * XREFs of UnmapDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall UnmapDesktop(__int64 a1, __int64 a2)
{
  struct tagDESKTOP *v2; // rsi
  bool v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserGdiSessionState; // rax
  _KPROCESS *v12; // rcx

  v2 = *(struct tagDESKTOP **)(a1 + 24);
  v4 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, a2);
  if ( !v4 )
  {
    EnterCrit(1LL, 0LL);
  }
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(*(_QWORD *)(a1 + 24) - 40LL) + 1;
  v6 = ReferenceDwmProcess();
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v5);
    v12 = *(_KPROCESS **)(a1 + 16);
    if ( v12 != *(_KPROCESS **)(UserGdiSessionState + 40) && v12 != (_KPROCESS *)v6 )
    {
      FreeView(v12, v2);
    }
  }
  DereferenceDwmProcess(v6);
  if ( *(_DWORD *)(a1 + 36) == 1 )
  {
    DestroyDesktop(v2);
  }
  if ( !v4 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  }
  return 0LL;
}
