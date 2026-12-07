/*
 * XREFs of ?xxxUnlatchStickyKeys@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

void __fastcall xxxUnlatchStickyKeys(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 (__fastcall **v7)(struct tagKE *, __int64, __int64); // rcx
  bool v8; // zf

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = W32GetUserSessionState(v4, v3);
  if ( *(_BYTE *)(v5 + 23017) )
  {
    LODWORD(v6) = 0;
    v7 = (__int64 (__fastcall **)(struct tagKE *, __int64, __int64))off_140258000;
    while ( (unsigned int)v6 < 5 )
    {
      v6 = (unsigned int)(v6 + 1);
      if ( *v7 == xxxStickyKeys )
      {
        xxxUpdateModifierState(*(unsigned __int8 *)(UserSessionState + 23018), v6, (__int64)xxxStickyKeys);
        v8 = *(_BYTE *)(v5 + 23017) == 0;
        *(_BYTE *)(v5 + 23017) = 0;
        if ( !v8 )
        {
          ApiSetEditionPostAccessibilitySettingChangedEvent(1LL);
        }
        return;
      }
      ++v7;
    }
  }
}
