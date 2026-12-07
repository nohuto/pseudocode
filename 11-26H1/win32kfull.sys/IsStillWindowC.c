/*
 * XREFs of ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsStillWindowC(HWND a1, __int64 a2)
{
  unsigned int v2; // edi
  int v3; // esi
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 *v20; // r14

  v2 = 0;
  v3 = (int)a1;
  if ( !a1 || a1 == (HWND)-2LL || a1 == (HWND)1 || a1 == (HWND)-1LL )
  {
    return 1LL;
  }
  v5 = 0LL;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v3 < *(_QWORD *)(v11 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
    v19 = *(_DWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 21064) * (unsigned int)(unsigned __int16)v3
        + *(_QWORD *)(UserSessionState + 21056);
    v20 = (__int64 *)HMPkheFromPhe(v19);
    LOWORD(v3) = HIWORD(v3) & 0x7FFF;
    if ( ((HIWORD(v3) & 0x7FFF) == *(_WORD *)(v19 + 26)
       || (_WORD)v3 == 0x7FFF
       || !(_WORD)v3 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v19 + 25) & 1) == 0
      && *(_BYTE *)(v19 + 24) == 1 )
    {
      v5 = *v20;
    }
  }
  LOBYTE(v2) = v5 != 0;
  return v2;
}
