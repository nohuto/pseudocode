/*
 * XREFs of ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0
 * Callers:
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?ChangeSelectionState@CTileView@@UEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@@Z @ 0x1802CD8F0 (-ChangeSelectionState@CTileView@@UEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@@Z.c)
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z @ 0x1802D6B9C (-_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z.c)
 *     ?_OnTileContextMenu@CTileView@@AEAAXPEAUTileContextMenuEvent@@@Z @ 0x1802D8670 (-_OnTileContextMenu@CTileView@@AEAAXPEAUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@?$CTSimpleFixedArray@PEAUHWND__@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@AEBQEAUHWND__@@PEA_K_K@Z @ 0x180062368 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@-$CTSimpleFixedArray@PEAUHWND__@@V.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ?_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z @ 0x18011C3B8 (-_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z.c)
 *     ?_UpdateCommandBarVerbs@CTileView@@AEAAJXZ @ 0x18011C414 (-_UpdateCommandBarVerbs@CTileView@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DoesTileSupportUnpin@CTileView@@AEAAJIPEA_N@Z @ 0x1802D4314 (-_DoesTileSupportUnpin@CTileView@@AEAAJIPEA_N@Z.c)
 *     ?_SetItemSelected@CTileView@@AEAAJ_K_N@Z @ 0x1802D94C0 (-_SetItemSelected@CTileView@@AEAAJ_K_N@Z.c)
 *     ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958 (-_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_.c)
 *     ?_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z @ 0x1802DA9D8 (-_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileView::_ChangeSelectionState(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  int DoesTileSupportUnpin; // r14d
  unsigned __int64 *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 i; // rbx
  DirectUI::Element *v12; // rcx
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r8
  char v25; // al
  bool v26; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v28; // [rsp+40h] [rbp-20h]
  DirectUI::Element *CurrentContent; // [rsp+48h] [rbp-18h]
  unsigned int v30[4]; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v31; // [rsp+98h] [rbp+38h] BYREF

  v31 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Selected_Item_Count_Changed_Start, *(_DWORD *)(a1 + 408));
  DoesTileSupportUnpin = -2147467259;
  if ( CTileView::_GetCurrentContent((CTileView *)a1) )
  {
    v28 = *(_QWORD *)(a1 + 408);
    DoesTileSupportUnpin = 0;
    v30[0] = 0;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)a1);
    DirectUI::Element::StartDefer(CurrentContent, v30);
    if ( (a3 & 4) != 0 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 408); ++i )
        CTileView::_SetItemSelected((CTileView *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 400) + 8 * i), 0);
      CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll(a1 + 400);
      CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll(a1 + 432);
    }
    if ( (a3 & 1) == 0 )
      goto LABEL_8;
    v14 = a1 + 16;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 104LL))(a1 + 16) == 1
      && !*(_QWORD *)(a1 + 408)
      || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(a1 + 16) == 2 )
    {
      v17 = *(_QWORD *)(a1 + 408);
      if ( v17 != *(_QWORD *)(a1 + 424)
        || (DoesTileSupportUnpin = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                     a1 + 400,
                                     v17 + 1),
            DoesTileSupportUnpin >= 0) )
      {
        v18 = (unsigned __int64 *)(*(_QWORD *)(a1 + 400) + 8 * (*(_QWORD *)(a1 + 408))++);
        if ( v18 )
          *v18 = a2;
      }
      if ( DoesTileSupportUnpin >= 0 )
        CTileView::_SetItemSelected((CTileView *)a1, a2, 1);
      CTileView::_UpdateGoldbarAndNewAppsInstalledIndicator((CTileView *)a1, a2, 0);
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(a1 + 16) == 1
        && *(_QWORD *)(a1 + 408) == 1LL
        && **(_QWORD **)(a1 + 400) == a2 )
      {
LABEL_30:
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(a1 + 16) == 2 )
        {
          v15 = *(_QWORD *)(a1 + 408);
          if ( v15 > 1 )
          {
            if ( v15 != 2 )
            {
LABEL_47:
              DoesTileSupportUnpin = -2147316575;
              if ( *(_QWORD *)(a1 + 408) )
              {
                DoesTileSupportUnpin = 0;
                v21 = *(_QWORD *)(*(_QWORD *)(a1 + 400) + 8 * (*(_QWORD *)(a1 + 408) - 1LL));
              }
              else
              {
                v21 = v28;
              }
              if ( DoesTileSupportUnpin >= 0 )
              {
                v26 = 0;
                DoesTileSupportUnpin = CTileView::_DoesTileSupportUnpin((CTileView *)a1, v21, &v26);
                if ( DoesTileSupportUnpin >= 0 && !v26 )
                {
                  v22 = *(_QWORD *)(a1 + 440);
                  if ( v22 != *(_QWORD *)(a1 + 456)
                    || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                              a1 + 432,
                              v22 + 1) >= 0 )
                  {
                    v9 = (unsigned __int64 *)(*(_QWORD *)(a1 + 432) + 8 * (*(_QWORD *)(a1 + 440))++);
                    if ( v9 )
                      *v9 = v21;
                  }
                }
              }
              goto LABEL_8;
            }
            v16 = **(_QWORD **)(a1 + 400);
            v26 = 0;
            v19 = CTileView::_DoesTileSupportUnpin((CTileView *)a1, v16, &v26);
            DoesTileSupportUnpin = v19;
            if ( v19 >= 0 )
            {
              if ( !v26 )
              {
                v20 = *(_QWORD *)(a1 + 440);
                if ( v20 != *(_QWORD *)(a1 + 456)
                  || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            a1 + 432,
                            v20 + 1) >= 0 )
                {
                  v9 = (unsigned __int64 *)(*(_QWORD *)(a1 + 432) + 8 * (*(_QWORD *)(a1 + 440))++);
                  if ( v9 )
                    *v9 = v16;
                }
              }
              goto LABEL_47;
            }
          }
        }
LABEL_8:
        if ( (a3 & 2) != 0 )
        {
          if ( (int)CTSimpleFixedArray<HWND__ *,CSimpleArrayStandardCompareHelper<HWND__ *>>::FindEx<CSimpleArrayStandardCompareHelper<HWND__ *>>(
                      (_QWORD *)(a1 + 400),
                      (__int64)v9,
                      &v31,
                      &v27) >= 0 )
          {
            v24 = *(_QWORD *)(a1 + 408);
            v23 = v27;
            if ( v27 < v24 )
            {
              if ( v27 != v24 - 1 )
                memmove(
                  (void *)(*(_QWORD *)(a1 + 400) + 8 * v27),
                  (const void *)(*(_QWORD *)(a1 + 400) + 8 * v27 + 8),
                  8 * (v24 - v27) - 8);
              --*(_QWORD *)(a1 + 408);
              CTileView::_SetItemSelected((CTileView *)a1, a2, 0);
            }
          }
          if ( (int)CTSimpleFixedArray<HWND__ *,CSimpleArrayStandardCompareHelper<HWND__ *>>::FindEx<CSimpleArrayStandardCompareHelper<HWND__ *>>(
                      (_QWORD *)(a1 + 432),
                      v23,
                      &v31,
                      &v27) >= 0 )
          {
            v10 = *(_QWORD *)(a1 + 440);
            if ( v27 < v10 )
            {
              if ( v27 != v10 - 1 )
                memmove(
                  (void *)(*(_QWORD *)(a1 + 432) + 8 * v27),
                  (const void *)(*(_QWORD *)(a1 + 432) + 8 * v27 + 8),
                  8 * (v10 - v27) - 8);
              --*(_QWORD *)(a1 + 440);
            }
          }
        }
        if ( v30[0] )
          DirectUI::Element::EndDefer(CurrentContent, v30[0]);
        if ( *(_QWORD *)(a1 + 408) )
        {
          if ( !*(_BYTE *)(a1 + 1372) && !IsStartMenuEnabled() && ((a4 & 0xF0) == 0 || *(_BYTE *)(a1 + 1362)) )
          {
            LOBYTE(v10) = v28 == 0;
            CTileView::_ShowCommandBarForSelectedItems(a1, a4, v10, 0LL);
          }
        }
        else
        {
          v12 = *(DirectUI::Element **)(a1 + 368);
          if ( v12 )
          {
            if ( DirectUI::Element::IsHosted(v12) )
            {
              CTileView::_UpdateCommandBarVerbs((CTileView *)a1);
              if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 368)) )
              {
                v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
                CTileView::_UpdateCommandBarVisibility(a1, v25, 1u, 1);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
              }
            }
          }
        }
        LOBYTE(v10) = *(_QWORD *)(a1 + 408) != 0LL;
        CTileView::_LockModelFromPreventableChanges(a1, 1u, v10);
        goto LABEL_17;
      }
      DoesTileSupportUnpin = -2146233079;
    }
    if ( DoesTileSupportUnpin < 0 )
      goto LABEL_8;
    goto LABEL_30;
  }
LABEL_17:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Selected_Item_Count_Changed_Stop, *(_DWORD *)(a1 + 408));
  return (unsigned int)DoesTileSupportUnpin;
}
