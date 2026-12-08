/*
 * XREFs of ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 * Callers:
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUCHECKPOINT@@PEAK@Z
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFrameBoundsOverlapInfo(RECT *a1, _DWORD *a2, char a3)
{
  unsigned int v4; // r8d

  if ( a3 && a1->left > *a2 )
  {
    return 0LL;
  }
  v4 = a1->left == *a2;
  if ( a3 )
  {
    if ( a1->top > a2[1] )
    {
      return 0LL;
    }
  }
  if ( a1->top == a2[1] )
  {
    v4 |= 2u;
  }
  if ( a3 && a1->right < a2[2] )
  {
    return 0LL;
  }
  if ( a1->right == a2[2] )
  {
    v4 |= 4u;
  }
  if ( a3 && a1->bottom < a2[3] )
  {
    return 0LL;
  }
  if ( a1->bottom == a2[3] )
  {
    v4 |= 8u;
  }
  return v4;
}
