/*
 * XREFs of EditionStopSonar
 * Callers:
 *     <none>
 * Callees:
 *     StopSonar
 */

__int64 __fastcall EditionStopSonar(int a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8

  result = W32GetUserSessionState(a1, a2, a3);
  if ( (*(_DWORD *)(result + 68148) & 0x4000) != 0 )
  {
    result = W32GetUserSessionState(v5, v4, v6);
    if ( (*(_DWORD *)(result + 44192) & 0x80u) != 0 )
    {
      EnterCrit(1LL, 0LL);
      if ( (*(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 68148) & 0x4000) != 0 )
      {
        v11 = *(unsigned int *)(W32GetUserSessionState(v11, v10, v12) + 44192);
        if ( (v11 & 0x80u) != 0LL )
        {
          StopSonar();
          if ( (*(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 68148) & 0x4000) != 0 )
          {
            if ( *(_BYTE *)(W32GetUserSessionState(v11, v10, v16) + 15343) )
            {
              *(_BYTE *)(W32GetUserSessionState(v11, v10, v17) + 15343) = 0;
            }
          }
        }
      }
      return UserSessionSwitchLeaveCrit(v11, v10);
    }
  }
  return result;
}
