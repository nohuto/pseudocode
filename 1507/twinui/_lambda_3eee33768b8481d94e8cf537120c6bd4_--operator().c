/*
 * XREFs of _lambda_3eee33768b8481d94e8cf537120c6bd4_::operator() @ 0x1802CCE88
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ee5fa73309517fadfacd478fda23a22f_@@@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ee5fa73309517fadfacd478fda23a22f_@@AEBUTileVerb@TileVerbs@@AEA_K@Z @ 0x1802CC860 (--$s_EnumAdaptor@V_lambda_ee5fa73309517fadfacd478fda23a22f_@@@-$CSimpleHashTable@UTileVerb@TileV.c)
 * Callees:
 *     ?AddVerbToArray@TileVerbs@@YAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@W4VERBID@1@@Z @ 0x1805857E4 (-AddVerbToArray@TileVerbs@@YAJPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArr.c)
 */

char __fastcall lambda_3eee33768b8481d94e8cf537120c6bd4_::operator()(__int64 **a1, unsigned int *a2, __int64 a3)
{
  bool v4; // r9
  __int64 v5; // rdx

  v4 = (a2[6] & 0x18) != 0;
  if ( (a2[6] & 8) != 0 )
  {
    v5 = **a1;
    if ( a3 != *(_QWORD *)(v5 + 8) )
    {
      if ( (*a2 == 24 || *a2 == 18) && a3 + *(int *)a1[1] == *(_QWORD *)(v5 + 8) )
      {
        v4 = 1;
      }
      else if ( *a2 != 3 || (v4 = 1, a3 + *(int *)a1[2] != *(_QWORD *)(v5 + 8)) )
      {
        v4 = 0;
      }
    }
  }
  if ( *a2 == 16 && *(_BYTE *)a1[3] )
    v4 = 0;
  if ( !*(_BYTE *)a1[4] || v4 )
    TileVerbs::AddVerbToArray(*a1[5], *a2);
  return 1;
}
