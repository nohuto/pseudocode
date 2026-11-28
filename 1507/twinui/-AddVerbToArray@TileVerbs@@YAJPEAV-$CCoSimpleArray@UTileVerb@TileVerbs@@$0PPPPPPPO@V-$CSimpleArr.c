/*
 * XREFs of ?AddVerbToArray@TileVerbs@@YAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@W4VERBID@1@@Z @ 0x1805857E4
 * Callers:
 *     ?GetVerbs@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A91E0 (-GetVerbs@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimple.c)
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9B1C (-_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV-$CCoSimpleA.c)
 *     _lambda_3eee33768b8481d94e8cf537120c6bd4_::operator() @ 0x1802CCE88 (_lambda_3eee33768b8481d94e8cf537120c6bd4_--operator().c)
 * Callees:
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ??$_InsertAt@AEBUTileVerb@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAJAEBUTileVerb@TileVerbs@@_K@Z @ 0x1802CBAFC (--$_InsertAt@AEBUTileVerb@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??$BinarySearchEx@VVerbComparer@TileVerbs@@@?$CTSimpleFixedArray@UTileVerb@TileVerbs@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@QEBAJAEBVVerbComparer@TileVerbs@@AEBUTileVerb@2@PEA_K@Z @ 0x180585738 (--$BinarySearchEx@VVerbComparer@TileVerbs@@@-$CTSimpleFixedArray@UTileVerb@TileVerbs@@V-$CSimple.c)
 */

__int64 __fastcall TileVerbs::AddVerbToArray(__int64 *a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  int v5[10]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  result = TileVerbs::GetTileVerb(a2, v5);
  if ( (int)result >= 0 )
  {
    CTSimpleFixedArray<TileVerbs::TileVerb,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>>::BinarySearchEx<TileVerbs::VerbComparer>(
      a1,
      v4,
      v5,
      (unsigned __int64 *)&v6);
    return CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_InsertAt<TileVerbs::TileVerb const &>(
             a1,
             v5,
             v6);
  }
  return result;
}
