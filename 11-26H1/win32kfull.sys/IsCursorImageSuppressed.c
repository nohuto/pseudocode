/*
 * XREFs of ?IsCursorImageSuppressed@@YA_NXZ
 * Callers:
 *     ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     UsingPenCursors
 */

char __fastcall IsCursorImageSuppressed(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // bl

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  switch ( *(_DWORD *)(UserSessionState + 37516) )
  {
    case 1:
      return 1;
    case 2:
      return 1;
    case 3:
      return 1;
  }
  v8 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 5);
  if ( (unsigned int)v8 <= 1 )
  {
    return 1;
  }
  v14 = 0;
  if ( (unsigned int)UsingPenCursors(v5, v8, v6, v7) )
  {
    return *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 37488) + 80LL) == 0;
  }
  return v14;
}
