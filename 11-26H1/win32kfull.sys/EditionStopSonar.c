/*
 * XREFs of EditionStopSonar
 * Callers:
 *     <none>
 * Callees:
 *     StopSonar
 */

__int64 __fastcall EditionStopSonar(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  result = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(result + 68148) & 0x4000) != 0 )
  {
    result = W32GetUserSessionState(v4, v3);
    if ( (*(_DWORD *)(result + 44192) & 0x80u) != 0 )
    {
      EnterCrit(1LL, 0LL);
      if ( (*(_DWORD *)(W32GetUserSessionState(v6, v5) + 68148) & 0x4000) != 0 )
      {
        v8 = *(unsigned int *)(W32GetUserSessionState(v8, v7) + 44192);
        if ( (v8 & 0x80u) != 0LL )
        {
          StopSonar();
          if ( (*(_DWORD *)(W32GetUserSessionState(v10, v9) + 68148) & 0x4000) != 0 )
          {
            if ( *(_BYTE *)(W32GetUserSessionState(v8, v7) + 15343) )
            {
              *(_BYTE *)(W32GetUserSessionState(v8, v7) + 15343) = 0;
            }
          }
        }
      }
      return UserSessionSwitchLeaveCrit(v8, v7);
    }
  }
  return result;
}
