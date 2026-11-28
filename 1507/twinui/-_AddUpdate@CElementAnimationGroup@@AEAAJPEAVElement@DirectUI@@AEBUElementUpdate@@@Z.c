/*
 * XREFs of ?_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FE938
 * Callers:
 *     ?AddResize@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802FDC80 (-AddResize@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 *     ?_AddUpdate@CElementAnimationGroup@@AEAAJW4UPDATE_ANIMATION_TYPE@@PEAVElement@DirectUI@@1PEBUCRect@Geometry@@2@Z @ 0x1802FE994 (-_AddUpdate@CElementAnimationGroup@@AEAAJW4UPDATE_ANIMATION_TYPE@@PEAVElement@DirectUI@@1PEBUCRe.c)
 * Callees:
 *     ?ClearPushedOpacityFromGridAncestors@@YAJPEAVElement@DirectUI@@@Z @ 0x1802FDDA4 (-ClearPushedOpacityFromGridAncestors@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBUElementUpdate@@PEAU4@@Z @ 0x1802FEAC8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@P.c)
 */

__int64 __fastcall CElementAnimationGroup::_AddUpdate(
        CElementAnimationGroup *this,
        struct DirectUI::Element *a2,
        const struct ElementUpdate *a3)
{
  struct DirectUI::Element *v3; // rbx
  __int64 v6; // rdx
  struct DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (struct DirectUI::Element *)*((_QWORD *)a3 + 1);
  if ( DirectUI::Element::GetParent(a2) != v3 )
    ClearPushedOpacityFromGridAncestors(v3);
  return CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
           (char *)this + 72,
           v6,
           &v8,
           a3);
}
