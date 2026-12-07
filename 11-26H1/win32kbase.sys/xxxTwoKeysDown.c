/*
 * XREFs of ?xxxTwoKeysDown@@YAHH@Z
 * Callers:
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

__int64 __fastcall xxxTwoKeysDown(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8

  v3 = a1;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 21740) & 0x100) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    *(_DWORD *)(UserSessionState + 21740) &= ~1u;
    v12 = *(unsigned int *)(W32GetUserSessionState(v9, v8, v10) + 21740);
    if ( (v12 & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(1LL, v11, 0LL);
    }
    *(_BYTE *)(W32GetUserSessionState(v12, v11, v13) + 15060) = 0;
    *(_BYTE *)(W32GetUserSessionState(v15, v14, v16) + 15061) = 0;
  }
  v17 = W32GetUserSessionState(v5, v4, v6);
  xxxUpdateModifierState(*(unsigned __int8 *)(v17 + 23013), v3, v18);
  *(_BYTE *)(W32GetUserSessionState(v20, v19, v21) + 23017) = 0;
  *(_BYTE *)(W32GetUserSessionState(v23, v22, v24) + 23018) = 0;
  ApiSetEditionPostAccessibilitySettingChangedEvent(1LL);
  return *(_DWORD *)(W32GetUserSessionState(v26, v25, v27) + 21740) & 1;
}
