/*
 * XREFs of xxxCleanupThreadPointerInputInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?HasPendingPromotion@@YAHXZ
 *     ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 *     ?UnlinkAndFreeThreadPointerData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@PEAUtagTHREADPOINTERDATA@@@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

void __fastcall xxxCleanupThreadPointerInputInfo(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagTHREADPOINTERDATA **v8; // rbx
  int v9; // ecx
  __int64 v10; // r8
  struct tagTHREADPOINTERDATA *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9

  if ( a1 == *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20000) )
  {
    *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20000) = 0LL;
  }
  v8 = (struct tagTHREADPOINTERDATA **)(a1 + 1208);
  RemoveThreadPointerHookData((struct tagTHREADINPUTPOINTERLIST *)(a1 + 1208), v4, v6, v7);
  while ( 1 )
  {
    v11 = *v8;
    if ( *v8 == (struct tagTHREADPOINTERDATA *)v8 )
    {
      break;
    }
    UnlinkAndFreeThreadPointerData((struct tagTHREADINPUTPOINTERLIST *)(a1 + 1208), v11, v10);
  }
  UserSessionState = W32GetUserSessionState(v9, (_DWORD)v11, v10);
  if ( a1 == *(_QWORD *)(UserSessionState + 17704) )
  {
    *(_QWORD *)(W32GetUserSessionState(v13, v12, v15) + 17704) = 0LL;
    if ( *(_QWORD *)(UserSessionState + 17552) )
    {
      *(_DWORD *)(UserSessionState + 17712) |= 1u;
    }
  }
  if ( HasPendingPromotion(v13, v12, v15, v16) && a1 == *(_QWORD *)(UserSessionState + 17680) )
  {
    ForceCompletePendingPromotion(v18, v17, v19, v20);
    xxxProcessMousePromotionQueue(v22, v21, v23, v24);
  }
}
