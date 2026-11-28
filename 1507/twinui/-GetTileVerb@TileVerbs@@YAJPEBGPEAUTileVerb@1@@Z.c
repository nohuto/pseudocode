/*
 * XREFs of ?GetTileVerb@TileVerbs@@YAJPEBGPEAUTileVerb@1@@Z @ 0x180585830
 * Callers:
 *     ?_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9B1C (-_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV-$CCoSimpleA.c)
 *     ?_OnCommandBarCommandExecute@CTileView@@AEAAXPEBUCommandBarExecuteEvent@@@Z @ 0x1802D6ACC (-_OnCommandBarCommandExecute@CTileView@@AEAAXPEBUCommandBarExecuteEvent@@@Z.c)
 *     ?SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUITileViewSink@@0@Z @ 0x180584AE0 (-SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUI.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileVerbs::GetTileVerb(LPCWCH lpString1, unsigned __int16 *a2, struct TileVerbs::TileVerb *a3)
{
  int v5; // ebx
  unsigned int v6; // ebp
  char *v7; // rdi

  v5 = -2147024809;
  if ( lpString1 )
  {
    v6 = 0;
    v7 = (char *)&unk_180619310;
    do
    {
      if ( v5 >= 0 )
        break;
      if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v7 + 1), -1, 1) == 2 )
      {
        v5 = 0;
        *(_OWORD *)a2 = *(_OWORD *)v7;
        *((_OWORD *)a2 + 1) = *((_OWORD *)v7 + 1);
      }
      ++v6;
      v7 += 32;
    }
    while ( v6 < 0x25 );
  }
  else
  {
    v5 = 0;
    *(_OWORD *)a2 = unk_180619310;
    *((_OWORD *)a2 + 1) = xmmword_180619320;
  }
  return (unsigned int)v5;
}
