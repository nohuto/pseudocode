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

void __fastcall xxxCleanupThreadPointerInputInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADPOINTERDATA **v5; // rbx
  __int64 v6; // rcx
  struct tagTHREADPOINTERDATA *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( a1 == *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20000) )
  {
    *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20000) = 0LL;
  }
  v5 = (struct tagTHREADPOINTERDATA **)(a1 + 1208);
  RemoveThreadPointerHookData((struct tagTHREADINPUTPOINTERLIST *)(a1 + 1208), v3);
  while ( 1 )
  {
    v7 = *v5;
    if ( *v5 == (struct tagTHREADPOINTERDATA *)v5 )
    {
      break;
    }
    UnlinkAndFreeThreadPointerData((struct tagTHREADINPUTPOINTERLIST *)(a1 + 1208), v7);
  }
  UserSessionState = W32GetUserSessionState(v6, v7);
  if ( a1 == *(_QWORD *)(UserSessionState + 17704) )
  {
    *(_QWORD *)(W32GetUserSessionState(v9, v8) + 17704) = 0LL;
    if ( *(_QWORD *)(UserSessionState + 17552) )
    {
      *(_DWORD *)(UserSessionState + 17712) |= 1u;
    }
  }
  if ( HasPendingPromotion(v9, v8) && a1 == *(_QWORD *)(UserSessionState + 17680) )
  {
    ForceCompletePendingPromotion(v12, v11);
    xxxProcessMousePromotionQueue(v14, v13);
  }
}
