/*
 * XREFs of ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8
 * Callers:
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UISupportTileActions@@@@YAPEAUISupportTileActions@@PEAVElement@DirectUI@@@Z @ 0x1802CC0CC (--$element_interface_cast@UISupportTileActions@@@@YAPEAUISupportTileActions@@PEAVElement@DirectU.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0 (-_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z.c)
 *     ?_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D6360 (-_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ @ 0x1802D98E8 (-_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ.c)
 *     ?OnElementAdded@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z @ 0x1802DEC50 (-OnElementAdded@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateLayeredZOrderOfGroupParts@CGridGroup@@AEAAXXZ @ 0x1802EA528 (-_UpdateLayeredZOrderOfGroupParts@CGridGroup@@AEAAXXZ.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 *     ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018 (-SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGrou.c)
 */

__int64 __fastcall CTileView::_AddTileUpdateAnimation(
        __int64 a1,
        unsigned int a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        __int64 a5,
        char a6,
        char a7,
        struct DirectUI::Element *a8,
        __int64 a9,
        DuiExtensions *a10)
{
  struct DirectUI::Element *v11; // r14
  DuiExtensions *v13; // r12
  int v14; // esi
  const struct Geometry::CRect *v15; // r8
  const struct Geometry::CRect *v16; // r8
  struct CGridGroup *v17; // r9
  unsigned int v18; // r14d
  unsigned int v19; // edi
  unsigned int v20; // esi
  unsigned int v21; // ebx
  struct HGADGET__ *DisplayNode; // rax
  struct CGridContent *CurrentContent; // rax
  int Item; // eax
  struct DirectUI::Element *v25; // r12
  char v26; // si
  struct DirectUI::Element *v27; // r14
  struct CGridContent *v28; // rax
  __int64 v29; // r9
  __int64 v30; // rax
  struct CGridContent *v31; // rax
  bool ShouldShrinkTilesManuallyForRearrange; // al
  unsigned int v33; // ebx
  DuiExtensions *v34; // r14
  struct DirectUI::Element *v35; // rsi
  struct DirectUI::Element *AncestorElement; // rax
  unsigned int v37; // eax
  char v39; // [rsp+28h] [rbp-28h]
  struct DirectUI::Element *v40; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v41; // [rsp+98h] [rbp+48h] BYREF
  struct DirectUI::Element *v42; // [rsp+A0h] [rbp+50h]

  v42 = a3;
  v41 = a2;
  v11 = a3;
  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( !a6 || !CTileView::_GetCurrentContent((CTileView *)a1) )
    {
      v34 = a10;
      if ( a10 != *(DuiExtensions **)(a1 + 560) )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, DuiExtensions *, struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *))(**(_QWORD **)(a1 + 232) + 48LL))(
                               *(_QWORD *)(a1 + 232),
                               a10,
                               a8,
                               v42,
                               a4);
      v35 = a8;
      AncestorElement = _FindAncestorElement(a8, CGridGroup::s_pClassInfo);
      if ( AncestorElement )
      {
        *((_QWORD *)AncestorElement + 70) = v35;
        CGridGroup::_UpdateLayeredZOrderOfGroupParts(AncestorElement);
      }
      v37 = (*(__int64 (__fastcall **)(_QWORD, DuiExtensions *, _QWORD, _QWORD, struct DirectUI::Element *, _DWORD, int, _QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 232) + 40LL))(
              *(_QWORD *)(a1 + 232),
              v34,
              0LL,
              0LL,
              v35,
              0,
              -2,
              *(_QWORD *)a4,
              v42);
      *(_QWORD *)(a1 + 560) = 0LL;
      return v37;
    }
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)a1);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v41,
             &v40);
    v25 = a10;
    v26 = 1;
    if ( Item >= 0 )
    {
      v27 = v40;
      if ( v40 != a10 )
      {
        if ( DirectUI::Element::IsHosted(v40) )
        {
          v28 = CTileView::_GetCurrentContent((CTileView *)a1);
          CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
            (char *)v28 + 216,
            0LL,
            &v41,
            &a10);
          LOBYTE(v29) = a7;
          v14 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *, struct DirectUI::Element *, __int64))(**(_QWORD **)(a1 + 232) + 24LL))(
                  *(_QWORD *)(a1 + 232),
                  v27,
                  v25,
                  v29);
          if ( v14 >= 0 )
            v14 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *))(**(_QWORD **)(a1 + 232) + 48LL))(
                    *(_QWORD *)(a1 + 232),
                    v25,
                    a8,
                    v42,
                    a4);
          v30 = element_interface_cast<ISupportTileActions>((__int64)v27);
          if ( v30 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 8LL))(v30, 4095LL);
LABEL_24:
          if ( v14 < 0 )
          {
            v33 = v41;
          }
          else
          {
            ShouldShrinkTilesManuallyForRearrange = CTileView::_ShouldShrinkTilesManuallyForRearrange((CTileView *)a1);
            v33 = v41;
            if ( !ShouldShrinkTilesManuallyForRearrange )
              CGridCustomScaling::OnElementAdded((CGridCustomScaling *)(a1 + 1184), v41, v25);
          }
          CTileView::_DimTile(a1, v33, v25, 2 - (unsigned int)(*(_BYTE *)(a1 + 1347) != 0));
          return (unsigned int)v14;
        }
        if ( !DirectUI::Element::IsHosted(v27) )
        {
          v31 = CTileView::_GetCurrentContent((CTileView *)a1);
          CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
            (char *)v31 + 216,
            0LL,
            &v41,
            &a10);
          CTileView::_NotifyAnimationGroupsOfElementDeletion((CTileView *)a1, v27);
          DirectUI::Element::Destroy(v27, 1);
        }
      }
      v11 = v42;
    }
    if ( !*(_BYTE *)(a1 + 1362) || CTileView::_ShouldShrinkTilesManuallyForRearrange((CTileView *)a1) )
      v26 = 0;
    v39 = v26;
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *, char))(**(_QWORD **)(a1 + 232) + 64LL))(
            *(_QWORD *)(a1 + 232),
            v25,
            a8,
            v11,
            a4,
            v39);
    goto LABEL_24;
  }
  v13 = a10;
  v14 = DirectUI::Element::Add(a8, a10);
  if ( v14 >= 0 )
  {
    v14 = DuiExtensions::SetElementBounds(v13, a4, v15);
    if ( v14 >= 0 )
    {
      DuiExtensions::SetElementBoundsCells(v13, v11, v16, v17);
      v18 = *((_DWORD *)a4 + 1);
      v19 = *((_DWORD *)a4 + 3) - v18;
      v20 = *(_DWORD *)a4;
      v21 = *((_DWORD *)a4 + 2) - *(_DWORD *)a4;
      DisplayNode = DirectUI::Element::GetDisplayNode(v13);
      if ( (unsigned int)SetGadgetRect(DisplayNode, v20, v18, v21, v19, 11) )
      {
        v14 = 0;
        CGridCustomScaling::OnElementAdded((CGridCustomScaling *)(a1 + 1184), v41, v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 440LL))(a1 + 8);
        return (unsigned int)v14;
      }
      v14 = -2147418113;
    }
    DirectUI::Element::Remove(a8, v13);
  }
  return (unsigned int)v14;
}
