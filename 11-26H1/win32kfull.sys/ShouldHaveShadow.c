/*
 * XREFs of ShouldHaveShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     _IsTopLevelWindow
 */

__int64 __fastcall ShouldHaveShadow(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9

  v2 = 0;
  if ( IsTopLevelWindow((__int64)a1)
    && !*(_DWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 44400)
    && !*(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 64536)
    && (*(_DWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 68148) & 0x80040000) == 0x80040000
    && (*(_BYTE *)(*(_QWORD *)(a1[17] + 8LL) + 10LL) & 2) != 0 )
  {
    v19 = a1[2];
    if ( *(_DWORD *)(v19 + 664) > 0x9900u || (*(_DWORD *)(v19 + 680) & 0x400000) == 0 )
    {
      v20 = a1[46];
      if ( !v20 || *(int *)(v20 + 32) <= 1 )
      {
        v21 = *(_WORD *)(a1[5] + 42LL) & 0x2FFF;
        if ( (_DWORD)v21 != 668 )
        {
          return 1;
        }
        if ( !*(_DWORD *)(W32GetUserSessionState(v21, v15, v16, v17) + 44400) )
        {
          v23 = *(_DWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 68148) & 0x80000200;
          if ( (_DWORD)v23 == -2147483136 )
          {
            return 1;
          }
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 68148) & 0x80000002) != 0x80000002 )
        {
          return 1;
        }
      }
    }
  }
  return v2;
}
