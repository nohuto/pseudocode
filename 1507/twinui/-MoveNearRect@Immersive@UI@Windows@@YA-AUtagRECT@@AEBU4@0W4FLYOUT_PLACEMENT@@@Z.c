/*
 * XREFs of ?MoveNearRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z @ 0x18056CA98
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18056CB08 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::MoveNearRect(tagRECT *a1, tagRECT *a2, _DWORD *a3, int a4)
{
  int v6; // edx
  int v8; // r8d

  v6 = 0;
  v8 = 0;
  if ( a4 >= 0 )
  {
    if ( a4 <= 1 )
    {
      v8 = a3[1] - a2->bottom;
    }
    else
    {
      switch ( a4 )
      {
        case 2:
          v8 = a3[3] - a2->top;
          break;
        case 3:
          v6 = *a3 - a2->right;
          break;
        case 4:
          v6 = a3[2] - a2->left;
          break;
      }
    }
  }
  *a1 = *a2;
  OffsetRect(a1, v6, v8);
  return a1;
}
