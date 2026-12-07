/*
 * XREFs of UserGetWindowRect
 * Callers:
 *     GreUpdateSpriteClipRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetWindowRect(__int64 a1, _OWORD *a2)
{
  int v3; // edi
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
  __int64 v18; // rsi
  __int64 result; // rax

  v3 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v9 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v3 >= *(_QWORD *)(v9 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
  v17 = *(_DWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 21064) * (unsigned int)(unsigned __int16)v3
      + *(_QWORD *)(UserSessionState + 21056);
  v18 = HMPkheFromPhe(v17);
  LOWORD(v3) = HIWORD(v3) & 0x7FFF;
  if ( (HIWORD(v3) & 0x7FFF) != *(_WORD *)(v17 + 26)
    && (_WORD)v3 != 0x7FFF
    && ((_WORD)v3 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  result = 1LL;
  if ( (*(_BYTE *)(v17 + 25) & 1) != 0 || *(_BYTE *)(v17 + 24) != 1 || !*(_QWORD *)v18 )
  {
    return 0LL;
  }
  *a2 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 40LL) + 88LL);
  return result;
}
