/*
 * XREFs of ?_UpdateCommandBarVerbs@CTileView@@AEAAJXZ @ 0x18011C414
 * Callers:
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958 (-_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 */

__int64 __fastcall CTileView::_UpdateCommandBarVerbs(CTileView *this)
{
  int VerbsForSelectedItems; // edi
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)this + 1342) )
    return 1LL;
  memset(v4, 0, 32);
  VerbsForSelectedItems = CTileView::_GetVerbsForSelectedItems(this, (_QWORD *)this + 50, (__int64)v4);
  if ( VerbsForSelectedItems >= 0 )
    VerbsForSelectedItems = CCommandBar::SetVerbs(*((struct DirectUI::Element **)this + 46), v4);
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)v4);
  return (unsigned int)VerbsForSelectedItems;
}
