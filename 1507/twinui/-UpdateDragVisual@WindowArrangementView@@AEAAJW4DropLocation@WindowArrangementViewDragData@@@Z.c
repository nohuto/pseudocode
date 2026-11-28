/*
 * XREFs of ?UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1804D06C0
 * Callers:
 *     ?OnApplicationViewChanged@WindowArrangementView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804CF630 (-OnApplicationViewChanged@WindowArrangementView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804D05B0 (-UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall WindowArrangementView::UpdateDragVisual(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v3; // edx
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v3 = a2 - 4;
    if ( v3 )
    {
      if ( v3 == 1 )
        v4 = 2LL;
      else
        v4 = 0LL;
    }
    else
    {
      v4 = 3LL;
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, v4);
  }
  return 0LL;
}
