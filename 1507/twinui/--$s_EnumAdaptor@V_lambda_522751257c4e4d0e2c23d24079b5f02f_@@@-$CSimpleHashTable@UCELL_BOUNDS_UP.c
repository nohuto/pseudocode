/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_522751257c4e4d0e2c23d24079b5f02f_@@@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_522751257c4e4d0e2c23d24079b5f02f_@@AEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCD3C
 * Callers:
 *     ??$Enumerate@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV_lambda_76a522cbade2826f2cb7e9e1c889118f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_76a522cbade2826f2cb7e9e1c889118f_@@@Z @ 0x1802FC764 (--$Enumerate@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV_lambda_76a522cbade2826f2cb7e9e1c889.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018 (-SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGrou.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_522751257c4e4d0e2c23d24079b5f02f_>(
        __int64 a1,
        __int64 a2)
{
  const struct Geometry::CRect *v3; // r8
  struct CGridGroup *v4; // r9

  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) )
  {
    _FindAncestorElement(*(struct DirectUI::Element **)(a2 + 8), CGridGroup::s_pClassInfo);
    DuiExtensions::SetElementBoundsCells(
      *(DuiExtensions **)(*(_QWORD *)a2 + 8LL),
      (const struct tagRECT *)(a2 + 16),
      v3,
      v4);
  }
  return 1LL;
}
