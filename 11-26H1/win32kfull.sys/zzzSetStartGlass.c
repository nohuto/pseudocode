/*
 * XREFs of zzzSetStartGlass
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     zzzUpdateCursorImage
 */

void __fastcall zzzSetStartGlass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v5; // edi
  __int64 v7; // rdx
  __int64 j; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ebx
  __int64 v24; // rcx
  __int64 i; // rcx

  v4 = *(_DWORD *)(a1 + 12);
  v5 = a2;
  if ( (v4 & 2) == 0 )
  {
    if ( (v4 & 4) != 0 )
    {
      for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37400); ; i = *(_QWORD *)(i + 32) )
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
      for ( j = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37400); j; j = *(_QWORD *)(j + 32) )
      {
        if ( j == a1 )
        {
          goto LABEL_16;
        }
      }
      v11 = *(_QWORD *)(W32GetUserSessionState(0LL, v7, v9, v10) + 37400);
      *(_QWORD *)(a1 + 32) = v11;
      *(_QWORD *)(W32GetUserSessionState(v11, v12, v13, v14) + 37400) = a1;
    }
    v18 = v5 + (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    *(_DWORD *)(a1 + 24) = v18;
    *(_DWORD *)(a1 + 12) |= 4u;
    UserSessionState = W32GetUserSessionState(v18, v15, v16, v17);
    v23 = *(_DWORD *)(a1 + 24);
    v24 = *(unsigned int *)(UserSessionState + 37416);
    if ( v23 - (int)v24 > 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v24, v20, v21, v22) + 37416) = v23;
    }
    zzzUpdateCursorImage(v24, v20, v21, v22);
  }
}
