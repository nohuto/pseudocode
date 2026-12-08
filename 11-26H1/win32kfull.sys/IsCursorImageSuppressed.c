/*
 * XREFs of ?IsCursorImageSuppressed@@YA_NXZ
 * Callers:
 *     ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     UsingPenCursors
 */

char __fastcall IsCursorImageSuppressed(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // bl

  UserSessionState = W32GetUserSessionState(a1, a2);
  switch ( *(_DWORD *)(UserSessionState + 37516) )
  {
    case 1:
      return 1;
    case 2:
      return 1;
    case 3:
      return 1;
  }
  v4 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 5);
  if ( (unsigned int)v4 <= 1 )
  {
    return 1;
  }
  v8 = 0;
  if ( (unsigned int)UsingPenCursors(v3, v4) )
  {
    return *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 37488) + 80LL) == 0;
  }
  return v8;
}
