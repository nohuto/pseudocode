/*
 * XREFs of ?ProcessDownOnly@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@HH@Z
 * Callers:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callees:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall ProcessDownOnly(
        struct tagMOUSE_PROMOTION_ENTRY **a1,
        struct tagMOUSE_PROMOTION_ENTRY *a2,
        int a3,
        int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagMOUSE_PROMOTION_ENTRY *v13; // rdi
  __int64 UserSessionState; // rbx
  __int64 v15; // r9

  ClearMousePromotionQueueUntil(a1 + 1, a2);
  v8 = Win32AllocPoolZInit(72LL, 1886221141LL);
  v13 = (struct tagMOUSE_PROMOTION_ENTRY *)v8;
  if ( v8 )
  {
    *(_OWORD *)v8 = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 16) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v8 + 32) = *((_OWORD *)a2 + 2);
    *(_OWORD *)(v8 + 48) = *((_OWORD *)a2 + 3);
    *(_QWORD *)(v8 + 64) = *((_QWORD *)a2 + 8);
    *(_QWORD *)v8 = 0LL;
    if ( a3 )
    {
      *(_DWORD *)(v8 + 64) &= ~1u;
    }
    UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
    AppendMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17552), v13, v13, v15);
    *(_WORD *)(UserSessionState + 17672) = *(_WORD *)a1;
    *(_DWORD *)(UserSessionState + 17676) = *((_DWORD *)a2 + 8);
    *(_QWORD *)(UserSessionState + 17680) = PtiCurrent();
    *(_DWORD *)(UserSessionState + 17688) = a3;
    *(_DWORD *)(UserSessionState + 17692) = a4;
  }
}
