/*
 * XREFs of UserIsWindowWithNoRedirectionBitmap
 * Callers:
 *     GreGetDxSharedSurface
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     <none>
 */

__int64 __fastcall UserIsWindowWithNoRedirectionBitmap(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // r14

  v2 = a1;
  v3 = 0;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v9 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v2 < *(_QWORD *)(v9 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
    v17 = *(_DWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 21064) * (unsigned int)(unsigned __int16)v2
        + *(_QWORD *)(UserSessionState + 21056);
    v18 = HMPkheFromPhe(v17);
    LOWORD(v2) = HIWORD(v2) & 0x7FFF;
    if ( ((HIWORD(v2) & 0x7FFF) == *(_WORD *)(v17 + 26)
       || (_WORD)v2 == 0x7FFF
       || !(_WORD)v2 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v17 + 25) & 1) == 0
      && *(_BYTE *)(v17 + 24) == 1
      && *(_QWORD *)v18
      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v18 + 40LL) + 26LL) & 0x20) != 0 )
    {
      return 1;
    }
  }
  return v3;
}
