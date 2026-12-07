/*
 * XREFs of ResetAccessibilityCountersOnMouseInput
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ApiSetEditionKillAccessibilityTimer
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall ResetAccessibilityCountersOnMouseInput(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  signed __int32 v16[10]; // [rsp+0h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 15060) = 0;
  *(_BYTE *)(W32GetUserSessionState(v4, v3, v5) + 15061) = 0;
  _InterlockedOr(v16, 0);
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  if ( *(_QWORD *)(UserSessionState + 21656) )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v17);
    v12 = *(_QWORD *)(UserSessionState + 21656);
    if ( v12 )
    {
      ApiSetEditionKillAccessibilityTimer(v10, v12);
      *(_QWORD *)(UserSessionState + 21656) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 21680) = 8;
    }
    if ( !v17 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v10, v12, v11);
    }
  }
}
