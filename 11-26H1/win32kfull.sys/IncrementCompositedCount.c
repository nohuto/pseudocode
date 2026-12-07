/*
 * XREFs of IncrementCompositedCount
 * Callers:
 *     IncCompositedVisWindows
 *     SetRedirectedWindow
 * Callees:
 *     InternalSetTimer
 */

__int64 __fastcall IncrementCompositedCount(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rbx

  v4 = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
  {
    v5 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 44416);
    UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
    ++*(_DWORD *)(UserSessionState + 44416);
    if ( !v5 )
    {
      v15 = W32GetUserSessionState(v12, v11, v13, v14);
      v16 = *(_QWORD *)(v15 + 69832);
      if ( v16 )
      {
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v15 + 69832)) + 25) & 1) == 0 )
        {
          InternalSetTimer(v16, 65525LL, 100LL, (__int64)xxxSystemTimerProc, 0, 66);
        }
      }
    }
    return 1;
  }
  return v4;
}
