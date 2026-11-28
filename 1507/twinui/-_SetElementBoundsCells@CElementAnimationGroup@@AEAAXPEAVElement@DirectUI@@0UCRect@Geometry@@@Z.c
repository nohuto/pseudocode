/*
 * XREFs of ?_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z @ 0x1803003D4
 * Callers:
 *     ?AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x1802FD970 (-AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z.c)
 *     ?_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FFF38 (-_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018 (-SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGrou.c)
 *     ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584 (--$HrNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI.c)
 *     ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08 (--$HrNew@V-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefau.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FEBB0 (-_AddUpdateItem@-$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV-$CDefaultHash.c)
 */

void __fastcall CElementAnimationGroup::_SetElementBoundsCells(
        __int64 a1,
        DuiExtensions *a2,
        __int64 a3,
        const struct tagRECT *a4)
{
  struct DirectUI::IClassInfo *v5; // rdi
  const struct Geometry::CRect *v9; // r8
  struct CGridGroup *v10; // r9
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  struct tagRECT v13; // xmm0
  int v14; // eax
  void **v15; // rcx
  char v16[8]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-70h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-68h] BYREF

  v5 = CGridGroup::s_pClassInfo;
  if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DuiExtensions *))(*(_QWORD *)a2 + 280LL))(a2) == v5 )
  {
    DuiExtensions::SetElementBoundsCells(a2, a4, v9, v10);
  }
  else if ( (int)HrNew<CSafeElementPtr<DirectUI::Element>>(&v17) >= 0 )
  {
    v11 = v17;
    if ( CSafeElementPtr<DirectUI::Element>::Assign((__int64)v17, a2) < 0 )
      goto LABEL_9;
    v13 = *a4;
    v14 = 0;
    *(_QWORD *)&v18[0] = v11;
    *((_QWORD *)&v18[0] + 1) = a3;
    v18[1] = v13;
    if ( !*(_QWORD *)(a1 + 224) )
      v14 = HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>((_QWORD *)(a1 + 224));
    if ( v14 < 0
      || (v15 = *(void ***)(a1 + 224),
          v16[0] = 1,
          (int)CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                 v15,
                 v12,
                 v18,
                 v16) < 0) )
    {
LABEL_9:
      if ( v11 )
        CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v11, 1);
    }
  }
}
