/*
 * XREFs of ?HandleLossOfPrimary@@YAHAEAUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 */

__int64 __fastcall HandleLossOfPrimary(struct tagPOINTER_INFO *a1, __int64 a2, __int64 a3)
{
  POINTER_FLAGS pointerFlags; // edx
  int v4; // eax

  pointerFlags = a1->pointerFlags;
  if ( (pointerFlags & 0x40004) == 0 || (pointerFlags & 0x10000) != 0 )
  {
    ResetMousePromotionInfo(0, pointerFlags, a3);
    return 0LL;
  }
  else
  {
    v4 = 303104;
    a1->pointerFlags = 303104;
    if ( (pointerFlags & 2) != 0 )
    {
      v4 = 303106;
      a1->pointerFlags = 303106;
    }
    if ( (pointerFlags & 0x4000) != 0 )
    {
      a1->pointerFlags = v4 | 0x4000;
    }
    return 1LL;
  }
}
