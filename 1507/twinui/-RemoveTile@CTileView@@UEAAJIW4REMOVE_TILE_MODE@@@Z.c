/*
 * XREFs of ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?RemoveAt@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K@Z @ 0x1802B8440 (-RemoveAt@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?RemoveFakeTile@CGridGroup@@UEAAJI@Z @ 0x1802E7BE0 (-RemoveFakeTile@CGridGroup@@UEAAJI@Z.c)
 *     ?OnTileRemoving@CTileViewUiaSuppressor@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802F1C48 (-OnTileRemoving@CTileViewUiaSuppressor@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802F28D8 (-DeleteItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 */

__int64 __fastcall CTileView::RemoveTile(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r14
  unsigned __int64 v4; // r13
  int Item; // r12d
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  struct CGridContent *v11; // rax
  DirectUI::Element *v12; // r15
  __int64 v13; // rdi
  struct CGridContent *v14; // rax
  DirectUI::Element *v15; // rbx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v17; // rax
  struct HGADGET__ *v18; // rax
  __int64 v19; // rdi
  int v20; // eax
  struct CGridContent *v21; // rax
  DirectUI::Element *CurrentContent; // [rsp+30h] [rbp-50h]
  unsigned int v24; // [rsp+38h] [rbp-48h] BYREF
  int v25; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-38h] BYREF
  int v27; // [rsp+58h] [rbp-28h]
  int v28; // [rsp+5Ch] [rbp-24h]
  int v29; // [rsp+60h] [rbp-20h]
  int v30; // [rsp+64h] [rbp-1Ch]
  int v31; // [rsp+68h] [rbp-18h]
  int v32; // [rsp+6Ch] [rbp-14h]
  __int64 v33; // [rsp+70h] [rbp-10h]
  struct DirectUI::Element *v34; // [rsp+C0h] [rbp+40h] BYREF
  int v35; // [rsp+C8h] [rbp+48h] BYREF
  int v36; // [rsp+D0h] [rbp+50h]

  v36 = a3;
  v35 = a2;
  v3 = a1 - 8;
  v4 = a2;
  Item = -2147467259;
  if ( element_cast<CGridContent>(*(CGridContent **)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 232LL))
    || !CTileView::_GetCurrentContent((CTileView *)v3) )
  {
    goto LABEL_37;
  }
  *(_BYTE *)(a1 + 1352) = 1;
  if ( a3 == 1 )
  {
    v9 = *(_QWORD *)(a1 + 400);
    v10 = 0LL;
    if ( v9 )
    {
      while ( *(_QWORD *)(*(_QWORD *)(a1 + 392) + 8 * v10) != v4 )
      {
        if ( ++v10 >= v9 )
          goto LABEL_9;
      }
      CTileView::_ChangeSelectionState(v3, v4, 2, 0);
    }
  }
LABEL_9:
  v24 = 0;
  CurrentContent = CTileView::_GetCurrentContent((CTileView *)v3);
  DirectUI::Element::StartDefer(CurrentContent, &v24);
  v11 = CTileView::_GetCurrentContent((CTileView *)v3);
  Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)v11 + 216,
           (__int64)&v35,
           &v34);
  if ( Item >= 0 )
  {
    v12 = v34;
    if ( v34 )
    {
      CTileViewUiaSuppressor::OnTileRemoving((CTileViewUiaSuppressor *)(a1 + 968), v34);
    }
    else
    {
      v13 = *(_QWORD *)(a1 + 240);
      v25 = 0;
      v26[0] = 0LL;
      v26[1] = 0LL;
      v27 = 0;
      v29 = -1;
      v30 = -1;
      v31 = 0;
      v33 = 0LL;
      v28 = 1;
      v32 = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD, DirectUI::Element *))(*(_QWORD *)v13 + 32LL))(
             v13,
             (unsigned int)v4,
             1LL,
             &v25,
             0LL,
             0LL,
             CurrentContent) >= 0 )
      {
        v14 = CTileView::_GetCurrentContent((CTileView *)v3);
        if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (__int64)v14 + 192,
                    (__int64)v26,
                    &v34) >= 0 )
        {
          v15 = v34;
          CGridGroup::RemoveFakeTile((struct DirectUI::Element *)((char *)v34 + 200), v4);
          if ( v36 == 1 )
          {
            DisplayNode = DirectUI::Element::GetDisplayNode(v15);
            InvalidateGadget(DisplayNode);
          }
        }
      }
    }
    if ( *(_DWORD *)(a1 + 372) == (_DWORD)v4 )
      *(_DWORD *)(a1 + 372) = -1;
    if ( (_DWORD)v4 == *(_DWORD *)(a1 + 840) )
      *(_DWORD *)(a1 + 840) = -1;
    if ( v12 )
    {
      if ( *(_QWORD *)(a1 + 176) && *(_QWORD *)(v3 + 184) == *(_QWORD *)(v3 + 200) )
      {
        if ( v12 == (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 192) + 32LL))(*(_QWORD *)(a1 + 192)) )
        {
          Item = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 24LL))(
                   *(_QWORD *)(a1 + 192),
                   1LL);
          if ( Item >= 0 )
          {
            v17 = DirectUI::Element::GetDisplayNode(v12);
            SetGadgetFlags(v17, 32LL, 32LL);
          }
        }
        if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 192) + 32LL))(*(_QWORD *)(a1 + 192)) )
        {
          v18 = DirectUI::Element::GetDisplayNode(v12);
          SetGadgetFlags(v18, 0LL, 256LL);
        }
      }
      CTileView::_UpdateTileActions((CTileView *)v3, v12, 1);
      if ( Item < 0 )
        goto LABEL_35;
      v19 = *(_QWORD *)(a1 + 224);
      if ( v19 )
        v20 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(*(_QWORD *)v19 + 32LL))(
                *(_QWORD *)(a1 + 224),
                v12);
      else
        v20 = DirectUI::Element::Destroy(v12, 1);
      Item = v20;
    }
    if ( Item >= 0 )
    {
      v21 = CTileView::_GetCurrentContent((CTileView *)v3);
      Item = CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
               (__int64)v21 + 216,
               (__int64)&v35);
    }
  }
LABEL_35:
  v8 = v24;
  if ( v24 )
    DirectUI::Element::EndDefer(CurrentContent, v24);
LABEL_37:
  v35 = v4;
  if ( *(_DWORD *)(a1 + 656) )
    CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      a1 + 656,
      &v35);
  if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
              (_QWORD *)(a1 + 680),
              v8,
              &v35,
              &v34) >= 0 )
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAt(
      (_QWORD *)(a1 + 680),
      (unsigned __int64)v34);
  CZoom::UpdateZoomButtonEnabled((CZoom *)(*(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL)) + 344LL));
  return (unsigned int)Item;
}
