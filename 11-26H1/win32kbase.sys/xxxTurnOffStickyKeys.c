/*
 * XREFs of ?xxxTurnOffStickyKeys@@YAXXZ
 * Callers:
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

void __fastcall xxxTurnOffStickyKeys(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 (__fastcall **v4)(struct tagKE *, unsigned int, int); // rax
  unsigned int v5; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // r8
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

  LODWORD(v3) = 0;
  v4 = off_140258000;
  while ( (unsigned int)v3 < 5 )
  {
    v5 = v3 + 1;
    v3 = (unsigned int)(v3 + 1);
    if ( *v4 == xxxStickyKeys )
    {
      UserSessionState = W32GetUserSessionState(v3, xxxStickyKeys, a3);
      xxxUpdateModifierState(*(unsigned __int8 *)(UserSessionState + 23013), v5, v7);
      *(_BYTE *)(W32GetUserSessionState(v9, v8, v10) + 23017) = 0;
      *(_BYTE *)(W32GetUserSessionState(v12, v11, v13) + 23018) = 0;
      v17 = W32GetUserSessionState(v15, v14, v16);
      *(_DWORD *)(v17 + 21740) &= ~1u;
      ApiSetEditionPostAccessibilitySettingChangedEvent(1LL);
      return;
    }
    ++v4;
  }
}
