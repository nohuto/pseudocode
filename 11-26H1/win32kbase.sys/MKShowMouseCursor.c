/*
 * XREFs of ?MKShowMouseCursor@@YAXXZ
 * Callers:
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?SetGlobalCursorLevel@@YAXH@Z
 */

void __fastcall MKShowMouseCursor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8

  v4 = *(unsigned int *)(W32GetUserSessionState(a1, a2, a3) + 69808);
  if ( (v4 & 1) == 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    *(_DWORD *)(UserSessionState + 69808) |= 1u;
    v10 = W32GetUserSessionState(v8, v7, v9);
    *(_DWORD *)(v10 + 68144) |= 0x1000u;
    v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 21040);
    *(_DWORD *)(v14 + 1972) = 1;
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v15, v16) + 21040) + 2068LL) = 2;
    SetGlobalCursorLevel(0LL, v17, v18);
  }
}
