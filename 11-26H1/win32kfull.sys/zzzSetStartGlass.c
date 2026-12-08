/*
 * XREFs of zzzSetStartGlass
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     zzzUpdateCursorImage
 */

void __fastcall zzzSetStartGlass(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // edi
  __int64 v5; // rdx
  __int64 j; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 i; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  v3 = a2;
  if ( (v2 & 2) == 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37400); ; i = *(_QWORD *)(i + 32) )
      {
        if ( !i )
        {
LABEL_16:
          KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
        }
        if ( i == a1 )
        {
          break;
        }
      }
    }
    else
    {
      for ( j = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37400); j; j = *(_QWORD *)(j + 32) )
      {
        if ( j == a1 )
        {
          goto LABEL_16;
        }
      }
      v7 = *(_QWORD *)(W32GetUserSessionState(0LL, v5) + 37400);
      *(_QWORD *)(a1 + 32) = v7;
      *(_QWORD *)(W32GetUserSessionState(v7, v8) + 37400) = a1;
    }
    v10 = v3 + (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    *(_DWORD *)(a1 + 24) = v10;
    *(_DWORD *)(a1 + 12) |= 4u;
    UserSessionState = W32GetUserSessionState(v10, v9);
    v13 = *(_DWORD *)(a1 + 24);
    v14 = *(unsigned int *)(UserSessionState + 37416);
    if ( v13 - (int)v14 > 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v14, v12) + 37416) = v13;
    }
    zzzUpdateCursorImage(v14, v12);
  }
}
