/*
 * XREFs of ?ForceCompletePendingPromotion@@YAXXZ
 * Callers:
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 *     xxxCheckPendingPromotePointer
 *     xxxCleanupThreadPointerInputInfo
 * Callees:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?ResetPendingPromotion@@YAXXZ
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 */

void __fastcall ForceCompletePendingPromotion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagMOUSE_PROMOTION_ENTRY *v11; // r9
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v13; // [rsp+48h] [rbp+10h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v5 = *(unsigned __int16 *)(UserSessionState + 17672);
  v6 = *(_DWORD *)(UserSessionState + 17676);
  v12 = ((*(_DWORD *)(UserSessionState + 17688) != 0) + 1) | (*(_DWORD *)(UserSessionState + 17692) != 0
                                                            ? 50397184
                                                            : 16842752);
  if ( !(unsigned int)ValidatePointerPromotion(v5, v6, &v12, &v14, &v13) )
  {
    goto LABEL_5;
  }
  v11 = v13;
  if ( v13 )
  {
    *((_DWORD *)v13 + 16) |= 0x20u;
  }
  if ( !(unsigned int)PromotePointerInternal(*(unsigned __int16 *)(UserSessionState + 17672), v12, v14, v11) )
  {
LABEL_5:
    ResetPendingPromotion(v8, v7, v9, v10);
  }
}
