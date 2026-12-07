/*
 * XREFs of ?s_TransitionWindowWithRect@CImmersiveApplicationTransitionHelper@@AEAAXPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@@Z
 * Callers:
 *     ?_TransitionWithinApp@CImmersiveApplicationTransitionHelper@@AEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CImmersiveApplicationTransitionHelper::s_TransitionWindowWithRect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        tagRECT *a4)
{
  int v7; // r8d
  int v8; // edx
  tagRECT rc; // [rsp+40h] [rbp-38h] BYREF

  rc = 0LL;
  if ( a4 )
  {
    v7 = -a4->top;
    v8 = -a4->left;
    rc = *a4;
    OffsetRect(&rc, v8, v7);
  }
  return DwmpTransitionWindowWithRects(
           a2,
           a3,
           (unsigned __int64)&rc & -(__int64)(a4 != 0LL),
           (__int64)a4,
           0LL,
           0LL,
           0LL);
}
