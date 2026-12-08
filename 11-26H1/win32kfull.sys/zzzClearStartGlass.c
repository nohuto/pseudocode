/*
 * XREFs of zzzClearStartGlass
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     xxxRealInternalGetMessage
 *     zzzWakeInputIdle
 * Callees:
 *     zzzUpdateCursorImage
 */

void __fastcall zzzClearStartGlass(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  ULONG_PTR *v5; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // esi
  __int64 v9; // rdx
  ULONG_PTR v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37416) = 0;
  v5 = (ULONG_PTR *)(W32GetUserSessionState(v4, v3) + 37400);
  while ( 1 )
  {
    v10 = *v5;
    if ( !*v5 )
    {
      break;
    }
    if ( v10 == a1 )
    {
      v7 = *(_QWORD *)(v10 + 32);
      *(_DWORD *)(v10 + 12) &= ~4u;
      *v5 = v7;
      *(_QWORD *)(v10 + 32) = 0LL;
    }
    else
    {
      v6 = *(unsigned int *)(W32GetUserSessionState(v6, v5) + 37416);
      if ( *(_DWORD *)(v10 + 24) - (int)v6 > 0 )
      {
        v8 = *(_DWORD *)(v10 + 24);
        *(_DWORD *)(W32GetUserSessionState(v6, v9) + 37416) = v8;
      }
      v5 = (ULONG_PTR *)(v10 + 32);
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, *v5);
  }
  if ( (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
           - *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v5) + 37416)) >= 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v12, v11) + 37416) = 0;
  }
  zzzUpdateCursorImage(v12, v11);
}
