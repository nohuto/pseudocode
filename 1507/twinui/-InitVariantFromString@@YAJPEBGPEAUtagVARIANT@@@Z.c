/*
 * XREFs of ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50
 * Callers:
 *     ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180080AF0 (-GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?GetPropertyValue@CVirtualGridTileElementProvider@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180305D20 (-GetPropertyValue@CVirtualGridTileElementProvider@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?InitializeUIAProperty@TileDUIHelpers@@YAJHPEBG0PEAUUiaChangedProperty@@@Z @ 0x1803567E0 (-InitializeUIAProperty@TileDUIHelpers@@YAJHPEBG0PEAUUiaChangedProperty@@@Z.c)
 *     ?_GetProperty@CGridTileElementProxy@@MEAAJPEAUtagVARIANT@@H@Z @ 0x180357AC0 (-_GetProperty@CGridTileElementProxy@@MEAAJPEAUtagVARIANT@@H@Z.c)
 *     ?GetPropertyValue@CFloatingBarWindowRawElementProvider@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180430FC0 (-GetPropertyValue@CFloatingBarWindowRawElementProvider@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?GetPropertyValue@AppResizeAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1804D2220 (-GetPropertyValue@AppResizeAcc@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z @ 0x1804D247C (-RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z.c)
 *     ?GetPropertyValue@CoverWindowAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1804DEE90 (-GetPropertyValue@CoverWindowAcc@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?GetPropertyValue@CDragVisualAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1804E0070 (-GetPropertyValue@CDragVisualAcc@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_RaiseDropEffectChangeEvent@CDragVisualAcc@@AEAAXXZ @ 0x1804E0440 (-_RaiseDropEffectChangeEvent@CDragVisualAcc@@AEAAXXZ.c)
 *     ?RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z @ 0x18057EB48 (-RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitVariantFromString(const OLECHAR *a1, struct tagVARIANT *a2)
{
  BSTR v4; // rax
  unsigned int v5; // ebx

  a2->vt = 8;
  v4 = SysAllocString(a1);
  v5 = 0;
  a2->llVal = (LONGLONG)v4;
  if ( !v4 )
  {
    v5 = a1 != 0LL ? -2147024882 : -2147024809;
    VariantInit(a2);
  }
  return v5;
}
