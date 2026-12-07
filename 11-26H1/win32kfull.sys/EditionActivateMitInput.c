/*
 * XREFs of EditionActivateMitInput
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 */

_BOOL8 EditionActivateMitInput()
{
  int v0; // edx
  int v1; // ecx
  int v2; // ebx
  __int64 v3; // r8
  __int64 UserSessionState; // rax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx

  if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = AddThreadWakeEventDispatcherToIOCP();
    if ( v2 < 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    AddThreadWakeEventDispatcherToIOCP();
  }
  UserSessionState = W32GetUserSessionState(v1, v0, v3);
  v2 = InitializeSensorExplicitly(2LL, *(_QWORD *)(UserSessionState + 20384));
LABEL_6:
  if ( v2 >= 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v1, v0, v3) + 19936) = 1;
    *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 19960) = 0;
    _InterlockedAnd((volatile signed __int32 *)(W32GetUserSessionState(v9, v8, v10) + 19920), 0xFFFFFFFE);
    v14 = W32GetUserSessionState(v12, v11, v13);
    CursorApiRouter::RefreshRoutingState(*(CursorApiRouter **)(v14 + 37480));
    v18 = W32GetUserSessionState(v16, v15, v17);
    CursorApiRouter::ForceResendCursorState(*(CursorApiRouter **)(v18 + 37480), v19);
  }
  return v2 >= 0;
}
