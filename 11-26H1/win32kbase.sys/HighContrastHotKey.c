/*
 * XREFs of ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     PostWinlogonMessage
 */

__int64 __fastcall HighContrastHotKey(struct tagKE *a1, __int64 a2)
{
  _BYTE *UserSessionState; // rax
  char v4; // si
  int v5; // edi
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx

  UserSessionState = (_BYTE *)W32GetUserSessionState(a1, a2);
  v4 = *((_BYTE *)a1 + 2);
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  v6 = UserSessionState[23013] | UserSessionState[23017] | UserSessionState[23018];
  v10 = *(unsigned int *)(W32GetUserSessionState(v8, v7) + 22212);
  if ( (v10 & 1) != 0 )
  {
    v15 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 22212);
    if ( (v15 & 4) != 0 && v4 == 44 && !v5 && v6 == 17 )
    {
      v16 = W32GetUserSessionState(v15, v14);
      *(_DWORD *)(v16 + 22212) &= ~1u;
      if ( (*(_DWORD *)(W32GetUserSessionState(v18, v17) + 22212) & 0x10) != 0 )
      {
        ApiSetEditionPostRitSound(1LL, v19, 0LL);
      }
      PostWinlogonMessage(1026LL, 9LL, v20);
    }
    return 1LL;
  }
  v12 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 22212);
  if ( (v12 & 4) == 0 || v4 != 44 || v5 || v6 != 17 )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v12, v11) + 22212) & 0x10) != 0 )
  {
    ApiSetEditionPostRitSound(0LL, v21, 0LL);
  }
  ApiSetEditionPostAccessibilityShortcutNotification(5LL);
  return 0LL;
}
