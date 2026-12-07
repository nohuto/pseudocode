/*
 * XREFs of ?GetDirtyRects@CTreeDirty@@QEBA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 * Callers:
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?SetRedrawRects@CTreeDirty@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall CTreeDirty::GetDirtyRects(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  if ( *(_BYTE *)(a1 + 2324) )
  {
    *a2 = 1LL;
    a2[1] = a1 + 2308;
    if ( a1 == -2308 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v2 = *(unsigned int *)(a1 + 16);
    *a2 = v2;
    a2[1] = a1 + 20;
    if ( a1 == -20 && v2 )
    {
LABEL_7:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
  }
  return a2;
}
