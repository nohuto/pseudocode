/*
 * XREFs of ?MoveNearRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::MoveNearRect(tagRECT *a1, tagRECT *a2, tagRECT *a3, int a4)
{
  int v6; // edx
  int v7; // r9d
  int v8; // r9d
  int v9; // r8d
  int v11; // r9d

  v6 = 0;
  if ( !a4 || (v7 = a4 - 1) == 0 )
  {
    v9 = a3->top - a2->bottom;
    goto LABEL_5;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v11 = v8 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        v9 = 0;
        v6 = 0;
        goto LABEL_5;
      }
      v6 = a3->right - a2->left;
    }
    else
    {
      v6 = a3->left - a2->right;
    }
    v9 = 0;
    goto LABEL_5;
  }
  v9 = a3->bottom - a2->top;
LABEL_5:
  *a1 = *a2;
  OffsetRect(a1, v6, v9);
  return a1;
}
