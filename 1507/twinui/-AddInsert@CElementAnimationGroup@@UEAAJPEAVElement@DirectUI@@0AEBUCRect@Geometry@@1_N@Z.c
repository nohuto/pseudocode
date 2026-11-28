/*
 * XREFs of ?AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x1802FD970
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 *     ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584 (--$HrNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAPEAV43@@Z @ 0x1802F511C (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectUI.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 *     ?_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802FF050 (-_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z @ 0x1803003D4 (-_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::AddInsert(
        CElementAnimationGroup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        const struct Geometry::CRect *a4,
        const struct Geometry::CRect *a5,
        bool a6)
{
  int Animation; // eax
  int inserted; // ebx
  __int64 v12; // rdx
  int updated; // eax
  void *v14; // rdx
  DirectUI *v15; // rdi
  void *v16; // rdx
  DirectUI *v17; // r14
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF
  DirectUI *v20; // [rsp+70h] [rbp+30h] BYREF
  struct DirectUI::Element *v21; // [rsp+80h] [rbp+40h] BYREF

  v21 = a3;
  if ( (*((_BYTE *)this + 204) & 2) != 0 && (DirectUI::Element::GetAnimation(a2) & 0x100000) != 0 )
  {
    Animation = DirectUI::Element::GetAnimation(a2);
    DirectUI::Element::SetAnimation(a2, Animation & 0xFFFFEFFF);
  }
  inserted = DuiExtensions::SetElementBounds(a2, a5, a3);
  if ( inserted >= 0 )
  {
    v19 = *(_OWORD *)a4;
    CElementAnimationGroup::_SetElementBoundsCells(this, a2, a3, &v19);
    if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)this + 96,
                (__int64)&v21,
                &v20) >= 0 )
    {
      v15 = v20;
    }
    else
    {
      v20 = (DirectUI *)DirectUI::AccHAllocAndZero((DirectUI *)0x18);
      if ( !v20 )
        return (unsigned int)-2147024882;
      updated = CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (void **)this + 12,
                  v12,
                  (unsigned __int8 *)&v21,
                  &v20);
      v15 = v20;
      inserted = updated;
      if ( updated >= 0 )
        goto LABEL_12;
      DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
        (__int64)v20,
        v14);
      DirectUI::HFree(v15, v16);
    }
    if ( inserted < 0 )
      return (unsigned int)inserted;
LABEL_12:
    inserted = HrNew<CSafeElementPtr<DirectUI::Element>>(&v20);
    if ( inserted >= 0 )
    {
      v17 = v20;
      inserted = CSafeElementPtr<DirectUI::Element>::Assign((__int64)v20, a2);
      if ( inserted < 0
        || (inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                         v15,
                         *(_DWORD *)v15 & 0xFFFFFFF,
                         &v20),
            inserted < 0) )
      {
        if ( v17 )
          CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v17, 1);
      }
      else
      {
        *(_QWORD *)v20 = v17;
        if ( a6 )
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
            (__int64)this + 120,
            *((_DWORD *)this + 30) & 0xFFFFFFF,
            (__int64)a2);
        CElementAnimationGroup::_PrepareContainerElementForAnimation(this, a3);
      }
    }
  }
  return (unsigned int)inserted;
}
