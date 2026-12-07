/*
 * XREFs of ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 *     xxxProcessKeyEvent
 */

void __fastcall xxxFKRepeatRateTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rsi
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, _QWORD); // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rax

  v5 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21636);
  if ( (v5 & 0x40) != 0 )
  {
    ApiSetEditionPostRitSound(4LL, v4, 0LL);
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v7 = ApiSetEditionSetAccessibilityTimer(a3, *(_DWORD *)(UserSessionState + 21648), (__int64)xxxFKRepeatRateTimer, 1u);
  *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21664) = v7;
  v12 = W32GetUserSessionState(v11, v10);
  v13 = *(_DWORD *)(UserSessionState + 21728);
  LODWORD(v7) = *(_DWORD *)(v12 + 21732);
  v16 = W32GetUserSessionState(v15, v14);
  if ( (unsigned int)AccessProceduresStream(*(struct tagKE **)(v16 + 21720), v13, (unsigned int)v7) )
  {
    v19 = *(_DWORD *)(UserSessionState + 21728);
    v20 = W32GetUserSessionState(v18, v17);
    xxxProcessKeyEvent(*(unsigned __int8 **)(v20 + 21720), (struct _CLIPOBJ *)v19, 0LL, 0, 0LL, 0LL, -1LL);
  }
}
