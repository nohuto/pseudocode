/*
 * XREFs of ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 *     PostWinlogonMessage
 */

void __fastcall xxxAccessTimeOutTimer(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx

  v3 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21636);
  if ( (v3 & 1) != 0
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21740), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21748), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22084), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22116), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22212), (v3 & 1) != 0)
    || (*(_DWORD *)(W32GetUserSessionState(v3, v2) + 68144) & 0x8000) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(UserSessionState + 21636) &= ~1u;
    xxxTurnOffStickyKeys(v7, v6, v8);
    v11 = W32GetUserSessionState(v10, v9);
    *(_DWORD *)(v11 + 21748) &= ~1u;
    v14 = W32GetUserSessionState(v13, v12);
    *(_DWORD *)(v14 + 22084) &= ~1u;
    v17 = W32GetUserSessionState(v16, v15);
    *(_DWORD *)(v17 + 22116) &= ~1u;
    v20 = W32GetUserSessionState(v19, v18);
    *(_DWORD *)(v20 + 68144) &= ~0x8000u;
    v23 = W32GetUserSessionState(v22, v21);
    *(_DWORD *)(v23 + 22212) &= ~1u;
    PostWinlogonMessage(1026LL, 9LL, v24);
    v27 = *(unsigned int *)(W32GetUserSessionState(v26, v25) + 22060);
    if ( (v27 & 2) != 0 )
    {
      ApiSetEditionPostRitSound(1LL, v27, 0LL);
    }
    ApiSetEditionPostAccessibilitySettingChangedEvent(3LL);
    ApiSetEditionPostAccessibilitySettingChangedEvent(2LL);
    ApiSetEditionPostAccessibilitySettingChangedEvent(1LL);
  }
  SetAccessEnabledFlag(v3, v2, v4);
}
