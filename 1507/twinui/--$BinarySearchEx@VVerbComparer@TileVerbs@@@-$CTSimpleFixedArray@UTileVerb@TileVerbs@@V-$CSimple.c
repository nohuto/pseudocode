/*
 * XREFs of ??$BinarySearchEx@VVerbComparer@TileVerbs@@@?$CTSimpleFixedArray@UTileVerb@TileVerbs@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@QEBAJAEBVVerbComparer@TileVerbs@@AEBUTileVerb@2@PEA_K@Z @ 0x180585738
 * Callers:
 *     ?AddVerbToArray@TileVerbs@@YAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@W4VERBID@1@@Z @ 0x1805857E4 (-AddVerbToArray@TileVerbs@@YAJPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<TileVerbs::TileVerb,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>>::BinarySearchEx<TileVerbs::VerbComparer>(
        __int64 *a1,
        __int64 a2,
        int *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  int v8; // r11d
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // ecx

  *a4 = 0LL;
  v4 = a1[1];
  v5 = -2147319765;
  if ( v4 )
  {
    v6 = *a1;
    v7 = v4 - 1;
    v8 = *a3;
    v9 = 0LL;
    v5 = 0;
    while ( 1 )
    {
      v10 = (v7 + v9) >> 1;
      v11 = 32 * v10;
      v12 = *(_DWORD *)(32 * v10 + v6);
      if ( v12 == v8 )
        break;
      if ( v12 <= v8 )
      {
        v13 = -1;
        v9 = v10 + 1;
      }
      else
      {
        v13 = 1;
        if ( v10 )
          v7 = v10 - 1;
        else
          v5 = -2147319765;
      }
      if ( v7 < v9 )
        v5 = -2147319765;
      if ( v5 < 0 )
      {
        if ( v13 < 0 )
          v10 = v9;
        goto LABEL_18;
      }
    }
    for ( ; v10; --v10 )
    {
      if ( *(_DWORD *)(v11 + v6 - 32) != v8 )
        break;
      v11 -= 32LL;
    }
LABEL_18:
    *a4 = v10;
  }
  return (unsigned int)v5;
}
