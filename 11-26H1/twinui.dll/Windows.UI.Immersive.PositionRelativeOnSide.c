/*
 * XREFs of ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z
 * Callees:
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z
 *     ?MoveNearRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z
 */

tagRECT *__fastcall Windows::UI::Immersive::PositionRelativeOnSide(
        tagRECT *a1,
        struct tagRECT *a2,
        tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  const struct tagRECT *v7; // r9
  tagRECT *v8; // rax
  const struct tagRECT *v9; // r9
  LONG right; // edx
  char v11; // cl
  tagRECT v13; // [rsp+20h] [rbp-48h] BYREF
  tagRECT v14; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF

  *a1 = 0LL;
  if ( (unsigned int)a4 <= 2 )
  {
    v13 = *Windows::UI::Immersive::MoveNearRect(&v14, a3, a2, (int)a4);
    v8 = Windows::UI::Immersive::HorizontallyCenterRect(
           &rc,
           a2,
           (const struct Windows::UI::Immersive::CConstraint *)&v13,
           v9);
    goto LABEL_5;
  }
  if ( (unsigned int)((_DWORD)a4 - 3) <= 1 )
  {
    v13 = *Windows::UI::Immersive::MoveNearRect(&rc, a3, a2, (int)a4);
    v8 = Windows::UI::Immersive::VerticallyCenterRect(
           &v14,
           a2,
           (const struct Windows::UI::Immersive::CConstraint *)&v13,
           v7);
LABEL_5:
    *a1 = *v8;
  }
  right = a1->right;
  v11 = 1;
  if ( a1->left > right || a1->top > a1->bottom )
  {
    v11 = 0;
  }
  if ( a1->left < a5->left || right > a5->right || a1->top < a5->top || a1->bottom > a5->bottom || !v11 )
  {
    *a1 = *Windows::UI::Immersive::ShiftRectIntoContainer(&v14, a5, a1, a4);
  }
  return a1;
}
