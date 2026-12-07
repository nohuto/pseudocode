/*
 * XREFs of DxgkEngGetWindowRect
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkEngGetWindowRect(__int64 a1, _OWORD *a2)
{
  int v3; // edi
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rbx
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rsi
  unsigned int v16; // ecx

  v3 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v8 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v3 < *(_QWORD *)(v8 + 8)
    && ((UserSessionState = W32GetUserSessionState(v8, v7, v9),
         v14 = *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 21064) * (unsigned int)(unsigned __int16)v3
             + *(_QWORD *)(UserSessionState + 21056),
         v15 = HMPkheFromPhe(v14),
         LOWORD(v3) = HIWORD(v3) & 0x7FFF,
         (HIWORD(v3) & 0x7FFF) == *(_WORD *)(v14 + 26))
     || (_WORD)v3 == 0x7FFF
     || !(_WORD)v3 && PsGetCurrentProcessWow64Process())
    && (v16 = 1, (*(_BYTE *)(v14 + 25) & 1) == 0)
    && *(_BYTE *)(v14 + 24) == 1
    && *(_QWORD *)v15 )
  {
    *a2 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 88LL);
  }
  else
  {
    return 0;
  }
  return v16;
}
