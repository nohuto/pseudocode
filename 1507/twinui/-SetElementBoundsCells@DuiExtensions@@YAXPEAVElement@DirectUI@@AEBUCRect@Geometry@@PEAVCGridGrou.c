/*
 * XREFs of ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018
 * Callers:
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ??$s_EnumAdaptor@V_lambda_522751257c4e4d0e2c23d24079b5f02f_@@@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_522751257c4e4d0e2c23d24079b5f02f_@@AEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCD3C (--$s_EnumAdaptor@V_lambda_522751257c4e4d0e2c23d24079b5f02f_@@@-$CSimpleHashTable@UCELL_BOUNDS_UP.c)
 *     ?AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@0HHUtagPOINT@@PEBUCRect@Geometry@@@Z @ 0x1802FD7F0 (-AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Direc.c)
 *     ?_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z @ 0x1803003D4 (-_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z.c)
 *     ?AddMove@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z @ 0x180300960 (-AddMove@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetBoundsCells@CGridGroup@@QEAAXAEBUtagRECT@@@Z @ 0x1802E7C88 (-SetBoundsCells@CGridGroup@@QEAAXAEBUtagRECT@@@Z.c)
 */

void __fastcall DuiExtensions::SetElementBoundsCells(
        DuiExtensions *this,
        const struct tagRECT *a2,
        const struct Geometry::CRect *a3,
        struct CGridGroup *a4)
{
  CGridGroup *v6; // rax
  void (__fastcall ***v7)(_QWORD, const struct tagRECT *); // rax

  v6 = (CGridGroup *)element_cast<CGridGroup>((__int64)this);
  if ( v6 )
  {
    CGridGroup::SetBoundsCells(v6, a2);
  }
  else
  {
    v7 = (void (__fastcall ***)(_QWORD, const struct tagRECT *))element_interface_cast<IGridElement>((__int64)this);
    if ( v7 )
      (**v7)(v7, a2);
  }
}
