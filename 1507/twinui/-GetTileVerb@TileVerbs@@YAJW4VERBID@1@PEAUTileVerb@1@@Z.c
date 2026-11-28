/*
 * XREFs of ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958
 * Callers:
 *     ?_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D1D4 (-_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 *     ?_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A89A4 (-_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_.c)
 *     ?_GetVerbsAsStringHelper@@YAJAEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAG@Z @ 0x1802A9F6C (-_GetVerbsAsStringHelper@@YAJAEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArra.c)
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 *     ?OnUninstallInvoked@CTileView@@UEAAXIPEAPEBG@Z @ 0x1802D0240 (-OnUninstallInvoked@CTileView@@UEAAXIPEAPEBG@Z.c)
 *     ?_DoesTileSupportUnpin@CTileView@@AEAAJIPEA_N@Z @ 0x1802D4314 (-_DoesTileSupportUnpin@CTileView@@AEAAJIPEA_N@Z.c)
 *     ?_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D53C4 (-_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV-$CCoSimpleArray@UTileVerb@.c)
 *     ?PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x180300EE0 (-PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z.c)
 *     ?AddVerbToArray@TileVerbs@@YAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@W4VERBID@1@@Z @ 0x1805857E4 (-AddVerbToArray@TileVerbs@@YAJPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?ResizeTiles@CTileController@@UEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z @ 0x18058FC20 (-ResizeTiles@CTileController@@UEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileVerbs::GetTileVerb(int a1, _OWORD *a2)
{
  __int64 result; // rax
  _OWORD *v3; // r8
  unsigned int i; // r9d

  result = 2147942487LL;
  v3 = &unk_180619310;
  for ( i = 0; i < 0x25; ++i )
  {
    if ( (int)result >= 0 )
      break;
    if ( a1 == *(_DWORD *)v3 )
    {
      result = 0LL;
      *a2 = *v3;
      a2[1] = v3[1];
    }
    v3 += 2;
  }
  return result;
}
