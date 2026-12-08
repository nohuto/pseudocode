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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // r15

  v4 = 0;
  PtiCurrent();
  v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v8 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    v12 = *(_DWORD *)(W32GetUserSessionState(v11, v10) + 21064) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21056);
    v13 = (__int64 *)HMPkheFromPhe(v12);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v12 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v12 + 25) & 1) == 0
      && *(_BYTE *)(v12 + 24) == 1
      && *v13 )
    {
      *a2 = IsWindowDesktopComposed(*v13);
      return 1;
    }
  }
  return v4;
}
