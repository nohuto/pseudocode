/*
 * XREFs of zzzClearStartGlass
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     xxxRealInternalGetMessage
 *     zzzWakeInputIdle
 * Callees:
 *     zzzUpdateCursorImage
 */

void __fastcall zzzClearStartGlass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  ULONG_PTR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG_PTR v13; // rax
  int v14; // esi
  __int64 v15; // rdx
  ULONG_PTR v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9

  *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37416) = 0;
  v9 = (ULONG_PTR *)(W32GetUserSessionState(v6, v5, v7, v8) + 37400);
  while ( 1 )
  {
    v16 = *v9;
    if ( !*v9 )
    {
      break;
    }
    if ( v16 == a1 )
    {
      v13 = *(_QWORD *)(v16 + 32);
      *(_DWORD *)(v16 + 12) &= ~4u;
      *v9 = v13;
      *(_QWORD *)(v16 + 32) = 0LL;
    }
    else
    {
      v10 = *(unsigned int *)(W32GetUserSessionState(v10, v9, v11, v12) + 37416);
      if ( *(_DWORD *)(v16 + 24) - (int)v10 > 0 )
      {
        v14 = *(_DWORD *)(v16 + 24);
        *(_DWORD *)(W32GetUserSessionState(v10, v15, v11, v12) + 37416) = v14;
      }
      v9 = (ULONG_PTR *)(v16 + 32);
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, *v9);
  }
  if ( (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
           - *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v9, v11, v12) + 37416)) >= 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 37416) = 0;
  }
  zzzUpdateCursorImage(v18, v17, v19, v20);
}
