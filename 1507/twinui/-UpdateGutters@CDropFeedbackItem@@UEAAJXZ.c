/*
 * XREFs of ?UpdateGutters@CDropFeedbackItem@@UEAAJXZ @ 0x1804D67B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_GetAnimationType@CDropFeedbackItem@@AEAA?AW4DCompThumbnailAnimation@@XZ @ 0x1804D6B50 (-_GetAnimationType@CDropFeedbackItem@@AEAA-AW4DCompThumbnailAnimation@@XZ.c)
 *     ?_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z @ 0x1804D7DCC (-_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z.c)
 */

__int64 __fastcall CDropFeedbackItem::UpdateGutters(CDropFeedbackItem *this)
{
  HWND v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 AnimationType; // r8
  tagPOINT Points[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 17) != 2 )
  {
    v2 = (HWND)*((_QWORD *)this + 24);
    *(_OWORD *)&Points[0].x = *(_OWORD *)((char *)this + 76);
    MapWindowPoints(0LL, v2, Points, 2u);
    AnimationType = (unsigned int)CDropFeedbackItem::_GetAnimationType(this, v3, v4, v5);
    if ( (*((_DWORD *)this + 18) & 0x200) != 0 )
      AnimationType = 0LL;
    CDropFeedbackItem::_UpdateAutoGutters(this, Points, AnimationType);
  }
  return 0LL;
}
