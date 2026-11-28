/*
 * XREFs of ??$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@?$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_SUBSCRIPTION_REQUEST@@@@@@QEAAJAEBUTILE_SUBSCRIPTION_REQUEST@@PEA_K@Z @ 0x1802B38E0
 * Callers:
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     _lambda_f23f7d3f8296e785eeb26230d7231913_::operator() @ 0x1802B3D34 (_lambda_f23f7d3f8296e785eeb26230d7231913_--operator().c)
 *     ?_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D53C4 (-_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV-$CCoSimpleArray@UTileVerb@.c)
 *     ?_QueueVerbs@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E3E80 (-_QueueVerbs@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleAr.c)
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
        __int64 a1,
        _OWORD *a2,
        void *a3)
{
  __int64 v3; // r9
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  _OWORD *v12; // rax
  void *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v3 != v5 )
    goto LABEL_15;
  v8 = v3 + 1;
  v9 = 4294967294LL;
  v4 = -2147024774;
  if ( v8 <= 0xFFFFFFFE )
  {
    v4 = 0;
    if ( v8 > v5 )
    {
      v10 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v10 = v5 + 4096;
      v11 = v10;
      if ( v8 > v10 )
        v11 = v8;
      if ( v11 <= 0xFFFFFFFE )
      {
        v9 = v10;
        if ( v8 > v10 )
          v9 = v8;
      }
      v14 = 0LL;
      if ( is_mul_ok(v9, 0x20uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(
               (IMalloc *)&v14,
               (v9 * (unsigned __int128)0x20uLL) >> 64,
               *(void **)a1,
               32 * v9,
               &v14);
        if ( v4 >= 0 )
        {
          *(_QWORD *)a1 = v14;
          *(_QWORD *)(a1 + 24) = v9;
        }
      }
      else
      {
        v4 = -2147024362;
      }
    }
  }
  if ( v4 >= 0 )
  {
LABEL_15:
    ++*(_QWORD *)(a1 + 8);
    v12 = (_OWORD *)(32LL * *(_QWORD *)(a1 + 8) + *(_QWORD *)a1 - 32LL);
    if ( v12 )
    {
      *v12 = *a2;
      v12[1] = a2[1];
    }
  }
  return (unsigned int)v4;
}
