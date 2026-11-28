/*
 * XREFs of ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?_SetNameGroupsMode@CTileView@@AEAAX_N@Z @ 0x18011C09C (-_SetNameGroupsMode@CTileView@@AEAAX_N@Z.c)
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 *     ?_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z @ 0x18011C3B8 (-_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x18011D0E8 (-_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802CD5B8 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_DetermineContextMenuLocation@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@PEAUtagPOINT@@@Z @ 0x1802D4088 (-_DetermineContextMenuLocation@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@PEAUtagPOINT@@@Z.c)
 *     ?_GetResizeVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D514C (-_GetResizeVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x180300EE0 (-PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z.c)
 *     ?PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@1PEAW4TILE_LAYOUT_SIZE@@_NW4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x1803011A8 (-PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPP.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

void __fastcall CTileView::OnContextMenuInvoked(_BYTE *a1, unsigned int a2)
{
  _BYTE *v3; // rdi
  char v4; // al
  _BYTE *v5; // r12
  int VerbsForSelectedItems; // r14d
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  void (__fastcall *v9)(_BYTE *); // rbx
  DirectUI::Element *CurrentContentContainer; // rax
  __int64 v11; // r14
  int *v12; // rdi
  char v13; // al
  int v14; // eax
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rax
  DirectUI::Element *v20; // rax
  unsigned __int64 i; // rbx
  HGDIOBJ *v22; // rcx
  tagMSG Msg; // [rsp+40h] [rbp-69h] BYREF
  __int64 v24; // [rsp+70h] [rbp-39h] BYREF
  int v25; // [rsp+78h] [rbp-31h]
  __int64 v26; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp-21h]
  __int64 v28; // [rsp+90h] [rbp-19h]
  __int64 v29; // [rsp+98h] [rbp-11h]
  __int64 v30; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v31[11]; // [rsp+A8h] [rbp-1h] BYREF
  int v33; // [rsp+120h] [rbp+77h] BYREF
  int v34; // [rsp+128h] [rbp+7Fh]

  v3 = 0LL;
  if ( !LauncherPolicy::IsLauncherCustomizationDisabled((LauncherPolicy *)a1) && !a1[1364] && !a1[1354] )
  {
    if ( a1[1363] && *((_QWORD *)a1 + 50) )
      CTileView::_SetNameGroupsMode((CTileView *)(a1 - 8), 0);
    v4 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 352LL))(a1);
    CTileView::_UpdateCommandBarVisibility((__int64)(a1 - 8), v4, 0, 0);
    v5 = a1 + 24;
    v24 = *((_QWORD *)a1 + 125);
    VerbsForSelectedItems = 0;
    v7 = *((_QWORD *)a1 + 3);
    v8 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v9 = *(void (__fastcall **)(_BYTE *))(v7 + 112);
    v28 = 0LL;
    v29 = 0LL;
    a1[1364] = 1;
    v9(a1 + 24);
    *(_QWORD *)&Msg.message = FrameSuppressTypeToSearchEventType;
    LOBYTE(Msg.time) = 1;
    CurrentContentContainer = CTileView::_GetCurrentContentContainer((CSubView **)a1 - 1);
    DirectUI::Element::FireEvent(CurrentContentContainer, (struct DirectUI::Event *)&Msg, 1, 0);
    if ( (*(__int64 (__fastcall **)(_BYTE *))(*((_QWORD *)a1 + 10) + 32LL))(a1 + 80) )
    {
      LOBYTE(VerbsForSelectedItems) = a2 == 0;
      v34 = VerbsForSelectedItems;
      if ( *((_QWORD *)a1 + 50) )
      {
        memset(&Msg, 0, 32);
        VerbsForSelectedItems = CTileView::_GetVerbsForSelectedItems(
                                  (CTileView *)(a1 - 8),
                                  (_QWORD *)a1 + 49,
                                  (__int64)&Msg);
        if ( VerbsForSelectedItems >= 0 )
        {
          VerbsForSelectedItems = CTileView::_DetermineContextMenuLocation(a1 - 8, a2, &v30);
          if ( VerbsForSelectedItems >= 0 )
          {
            memset(v31, 0, 32);
            v33 = 0;
            VerbsForSelectedItems = CTileView::_GetResizeVerbsForSelectedItems((CTileView *)(a1 - 8));
            if ( VerbsForSelectedItems >= 0 )
            {
              v11 = (__int64)(a1 + 120);
              if ( a1 == (_BYTE *)8 )
                v11 = 0LL;
              v12 = &v33;
              if ( *((_QWORD *)a1 + 50) != 1LL )
                v12 = 0LL;
              v13 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 80LL))(a1 + 24);
              v14 = CContextMenu::PopMenuForTiles(
                      (unsigned int)&v24,
                      v30,
                      (unsigned int)&Msg,
                      (unsigned int)v31,
                      (__int64)v12,
                      v13,
                      v34,
                      v11);
              v8 = v27;
              VerbsForSelectedItems = v14;
            }
            CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)v31);
          }
        }
        CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&Msg);
      }
      else
      {
        if ( a1 != (_BYTE *)8 )
          v3 = a1 + 120;
        v15 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 80LL))(a1 + 24);
        LOBYTE(v16) = a1[1363];
        LOBYTE(v17) = v15;
        v18 = CContextMenu::PopMenuForNameGroups(&v24, v16, v17, (unsigned int)VerbsForSelectedItems, v3);
        v8 = v27;
        VerbsForSelectedItems = v18;
      }
    }
    v19 = *(_QWORD *)v5;
    a1[1364] = 0;
    (*(void (__fastcall **)(_BYTE *))(v19 + 112))(a1 + 24);
    *(_QWORD *)&Msg.message = FrameSuppressTypeToSearchEventType;
    LOBYTE(Msg.time) = 0;
    v20 = CTileView::_GetCurrentContentContainer((CSubView **)a1 - 1);
    DirectUI::Element::FireEvent(v20, (struct DirectUI::Event *)&Msg, 1, 0);
    if ( VerbsForSelectedItems == 1 && GetKeyState(17) >= 0 )
    {
      PeekMessageW(&Msg, *((HWND *)a1 + 125), 0x203u, 0x203u, 0x1C070001u);
      PeekMessageW(&Msg, *((HWND *)a1 + 125), 0x201u, 0x201u, 0x1C070001u);
      PeekMessageW(&Msg, *((HWND *)a1 + 125), 0x202u, 0x202u, 0x1C070001u);
      CTileView::_DeselectItems((HWND *)a1 - 1);
    }
    for ( i = 0LL; i < v8; ++i )
    {
      v22 = *(HGDIOBJ **)(v26 + 8 * i);
      if ( v22 )
        ContextMenuRenderingData::`scalar deleting destructor'(v22);
    }
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v26);
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v26);
  }
}
