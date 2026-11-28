/*
 * XREFs of ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514
 * Callers:
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24 (-GetScalingState@CGridCustomScaling@@QEBA-AW4GRID_SCALING_STATE@@XZ.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?RemoveAt@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K@Z @ 0x1802B8440 (-RemoveAt@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CC004 (--$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@.c)
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D6360 (-_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ @ 0x1802D98E8 (-_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ.c)
 *     ?_UpdateTileVisibility@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802DBC80 (-_UpdateTileVisibility@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 *     ?OnTileRemoving@CTileViewUiaSuppressor@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802F1C48 (-OnTileRemoving@CTileViewUiaSuppressor@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802F28D8 (-DeleteItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 */

__int64 __fastcall CTileView::_UpdateExistingTile(
        CTileView *this,
        unsigned int a2,
        struct ITileRenderingDataBase *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element **a5,
        bool *a6)
{
  int updated; // ebx
  char v11; // si
  __int64 (__fastcall ***v12)(_QWORD); // rax
  int v13; // eax
  __int64 v14; // rcx
  DirectUI::TouchButton *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 *v18; // rsi
  __int64 v19; // rbx
  __int64 ShouldShrinkTilesManuallyForRearrange; // rdi
  __int64 v21; // rdx
  struct DirectUI::Element *v22; // rcx
  char v23; // r9
  struct DirectUI::Element *v24; // r8
  __int64 *v25; // rsi
  __int64 v26; // rbx
  unsigned __int8 v27; // al
  int v28; // eax
  _QWORD *v29; // r11
  int v31; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Element *v32; // [rsp+38h] [rbp-28h] BYREF
  __int64 v33; // [rsp+40h] [rbp-20h] BYREF
  __int64 v34; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-10h] BYREF

  updated = 0;
  v32 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  v35 = element_interface_cast<IGridElement>((__int64)a4);
  if ( !v35 )
    return (unsigned int)updated;
  v11 = 0;
  if ( (*((_BYTE *)this + 464) & 2) != 0
    && (*(int (__fastcall **)(struct ITileRenderingDataBase *, int *))(*(_QWORD *)a3 + 48LL))(a3, &v31) >= 0 )
  {
    v12 = (__int64 (__fastcall ***)(_QWORD))element_interface_cast<IResizableElement>((__int64)a4);
    if ( v12 )
    {
      v13 = (**v12)(v12);
      if ( v13 != v31 )
        goto LABEL_22;
    }
  }
  if ( (*((_BYTE *)this + 464) & 0x10) != 0
    && *((_DWORD *)this + 212) != a2
    && !(unsigned int)CGridCustomScaling::GetScalingState((__int64)this + 1184)
    && !*(_DWORD *)(v14 + 12)
    && !*(_DWORD *)(v14 + 16) )
  {
    v15 = (DirectUI::TouchButton *)element_cast<DirectUI::TouchButton>((__int64)a4);
    if ( v15 )
    {
      if ( !DirectUI::TouchButton::GetPressed(v15) )
      {
        v16 = *((_QWORD *)this + 1);
        v33 = 0LL;
        v34 = 0LL;
        if ( !(*(unsigned __int8 (__fastcall **)(char *))(v16 + 352))((char *)this + 8) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          if ( (**(int (__fastcall ***)(struct ITileRenderingDataBase *, GUID *, __int64 *))a3)(
                 a3,
                 &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c,
                 &v33) >= 0 )
          {
            v17 = v33;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 160LL))(v17, &v34) >= 0
              && v34
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34)
              && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 80LL))(v33, &v31) >= 0
              && (v31 & 0x78) == 0 )
            {
              v11 = 1;
              *a6 = 1;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        if ( v11 )
        {
LABEL_22:
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v35 + 152LL))(v35);
          v18 = (__int64 *)*((_QWORD *)this + 32);
          v19 = *v18;
          ShouldShrinkTilesManuallyForRearrange = (unsigned __int8)CTileView::_ShouldShrinkTilesManuallyForRearrange(this);
          updated = (*(__int64 (__fastcall **)(__int64 *, struct ITileRenderingDataBase *, __int64, struct DirectUI::Element **))(v19 + 24))(
                      v18,
                      a3,
                      ShouldShrinkTilesManuallyForRearrange,
                      &v32);
          if ( updated >= 0 )
          {
            v22 = v32;
            if ( !v32 )
              goto LABEL_30;
            v23 = 0;
            v24 = v32;
            goto LABEL_29;
          }
LABEL_38:
          v22 = v32;
          goto LABEL_39;
        }
      }
    }
  }
  updated = CTileView::_UpdateTileVisibility(this, a2, a4);
  if ( updated < 0 )
    goto LABEL_38;
  v25 = (__int64 *)*((_QWORD *)this + 32);
  v26 = *v25;
  v27 = CTileView::_ShouldShrinkTilesManuallyForRearrange(this);
  updated = (*(__int64 (__fastcall **)(__int64 *, struct ITileRenderingDataBase *, _QWORD, struct DirectUI::Element *, struct DirectUI::Element **))(v26 + 32))(
              v25,
              a3,
              v27,
              a4,
              &v32);
  if ( updated < 0 )
    goto LABEL_38;
  v22 = v32;
  if ( !v32 )
    goto LABEL_30;
  CTileView::_NotifyAnimationGroupsOfElementDeletion(this, a4);
  (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v35 + 152LL))(v35);
  DirectUI::Element::Destroy(a4, 1);
  v24 = v32;
  v23 = 1;
LABEL_29:
  v28 = CTileView::_InitializeNewTileElement(this, a2, v24, v23);
  v22 = v32;
  updated = v28;
LABEL_30:
  if ( updated >= 0 )
  {
    if ( v22 )
    {
      LODWORD(a6) = a2;
      if ( *((_DWORD *)this + 166) )
        CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (char *)this + 664,
          &a6);
      if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                  (_QWORD *)this + 86,
                  v21,
                  &a6,
                  &v35) >= 0 )
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAt(
          v29,
          v35);
      CTileViewUiaSuppressor::OnTileRemoving((CTileView *)((char *)this + 976), a4);
      v22 = v32;
    }
    *a5 = v22;
    return (unsigned int)updated;
  }
LABEL_39:
  if ( v22 )
    DirectUI::Element::Destroy(v22, 0);
  return (unsigned int)updated;
}
