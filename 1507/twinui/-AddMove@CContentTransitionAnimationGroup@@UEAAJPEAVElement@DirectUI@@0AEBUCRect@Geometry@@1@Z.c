/*
 * XREFs of ?AddMove@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z @ 0x180300960
 * Callers:
 *     ?AddInsert@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x180300950 (-AddInsert@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 *     ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018 (-SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGrou.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAPEAV43@@Z @ 0x1802F511C (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectUI.c)
 */

int __fastcall CContentTransitionAnimationGroup::AddMove(
        CContentTransitionAnimationGroup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        const struct tagRECT *a4,
        const struct Geometry::CRect *a5)
{
  int result; // eax
  const struct Geometry::CRect *v10; // r8
  struct CGridGroup *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  DirectUI *v15[3]; // [rsp+30h] [rbp-18h] BYREF
  struct DirectUI::Element *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  result = DuiExtensions::SetElementBounds(a2, a5, a3);
  if ( result >= 0 )
  {
    _FindAncestorElement(a3, CGridGroup::s_pClassInfo);
    DuiExtensions::SetElementBoundsCells(a2, a4, v10, v11);
    v12 = *((_QWORD *)this + 10);
    if ( v12
      && (v13 = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v12,
                  *((_DWORD *)this + 17),
                  (unsigned __int8 *)&v16),
          *(_DWORD *)v13 == 1) )
    {
      return DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
               *(_QWORD *)(v13 + 16),
               **(_DWORD **)(v13 + 16) & 0xFFFFFFF,
               (__int64)a2);
    }
    else
    {
      result = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, v15);
      if ( result >= 0 )
      {
        result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                   (__int64)v15[0],
                   *(_DWORD *)v15[0] & 0xFFFFFFF,
                   (__int64)a2);
        if ( result >= 0 )
          return CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                   (void **)this + 8,
                   v14,
                   (unsigned __int8 *)&v16,
                   v15);
      }
    }
  }
  return result;
}
