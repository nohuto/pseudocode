/*
 * XREFs of ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 *     xxxProcessKeyEvent
 */

void __fastcall xxxFKAcceptanceDelayTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // edx
  __int64 v21; // rdx
  __int64 v22; // rcx

  v5 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21636);
  if ( (v5 & 0x40) != 0 )
  {
    ApiSetEditionPostRitSound(4LL, v4, 0LL);
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v9 = W32GetUserSessionState(v8, v7);
  v10 = *(_DWORD *)(UserSessionState + 21728);
  v11 = *(_DWORD *)(v9 + 21732);
  v14 = W32GetUserSessionState(v13, v12);
  if ( (unsigned int)AccessProceduresStream(*(struct tagKE **)(v14 + 21720), v10, v11) )
  {
    v17 = *(_DWORD *)(UserSessionState + 21728);
    v18 = W32GetUserSessionState(v16, v15);
    xxxProcessKeyEvent(*(unsigned __int8 **)(v18 + 21720), (struct _CLIPOBJ *)v17, 0LL, 0, 0LL, 0LL, -1LL);
  }
  if ( *(_DWORD *)(UserSessionState + 21648) )
  {
    v20 = *(_DWORD *)(UserSessionState + 21644);
    if ( !v20 )
    {
      v20 = *(_DWORD *)(UserSessionState + 21648);
    }
    *(_QWORD *)(UserSessionState + 21664) = ApiSetEditionSetAccessibilityTimer(
                                              a3,
                                              v20,
                                              (__int64)xxxFKRepeatRateTimer,
                                              1u);
    *(_QWORD *)(W32GetUserSessionState(v22, v21) + 21672) = 0LL;
  }
  else
  {
    v19 = W32GetUserSessionState(v16, v15);
    *(_DWORD *)(v19 + 68144) |= 0x800u;
  }
}
