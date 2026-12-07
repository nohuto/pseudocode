/*
 * XREFs of UserIsWindowDesktopComposed
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall UserIsWindowDesktopComposed(int a1, _DWORD *a2)
{
  unsigned int v4; // edi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rbx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 *v16; // r15

  v4 = 0;
  PtiCurrent();
  v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v9 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8, v10);
    v15 = *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 21064) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21056);
    v16 = (__int64 *)HMPkheFromPhe(v15);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v15 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v15 + 25) & 1) == 0
      && *(_BYTE *)(v15 + 24) == 1
      && *v16 )
    {
      *a2 = IsWindowDesktopComposed(*v16);
      return 1;
    }
  }
  return v4;
}
