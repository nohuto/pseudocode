/*
 * XREFs of ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1804CEAC0
 * Callers:
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x1804CEB50 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1804CF970 (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x1804D0724 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall WindowArrangementView::DropLocationToArrangementAction(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v2 = 0;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
        return 1LL;
      v5 = v4 - 1;
      if ( !v5 )
        return 2LL;
      v6 = v5 - 1;
      if ( !v6 )
        return 3LL;
      if ( v6 == 1 )
        return 4LL;
    }
    return 0LL;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), 1LL) == 1 )
      return 3;
    return v2;
  }
}
