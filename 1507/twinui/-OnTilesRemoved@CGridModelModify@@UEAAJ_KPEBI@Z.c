/*
 * XREFs of ?OnTilesRemoved@CGridModelModify@@UEAAJ_KPEBI@Z @ 0x180588820
 * Callers:
 *     ?OnTilesRemoved@CGridModelModify@@W7EAAJ_KPEBI@Z @ 0x180161530 (-OnTilesRemoved@CGridModelModify@@W7EAAJ_KPEBI@Z.c)
 *     ?SetTileViewVisibility@CGridModelModify@@UEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@_N@Z @ 0x180588D60 (-SetTileViewVisibility@CGridModelModify@@UEAAJAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArraySt.c)
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802B9A8C (-DeleteItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ??$s_EnumAdaptor@V_lambda_0830209842a011fba44c7cf9524baaa2_@@@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0830209842a011fba44c7cf9524baaa2_@@AEB_KAEAUPENDING_GROUP_UPDATE_DATA@@@Z @ 0x180585BDC (--$s_EnumAdaptor@V_lambda_0830209842a011fba44c7cf9524baaa2_@@@-$CSimpleHashTable@_KUPENDING_GROU.c)
 *     ??$s_EnumAdaptor@V_lambda_ba513b3571c4b0647a704fcf53296c28_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ba513b3571c4b0647a704fcf53296c28_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180586240 (--$s_EnumAdaptor@V_lambda_ba513b3571c4b0647a704fcf53296c28_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 */

__int64 __fastcall CGridModelModify::OnTilesRemoved(
        CGridModelModify *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 i; // rsi
  BOOL v6; // r8d
  unsigned int v7; // esi
  __int64 v8; // rax
  BOOL v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  const unsigned int **v14; // [rsp+30h] [rbp-30h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  const unsigned int **v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int64 v18; // [rsp+98h] [rbp+38h] BYREF
  const unsigned int *v19; // [rsp+A0h] [rbp+40h] BYREF

  v19 = a3;
  v18 = a2;
  v3 = 0LL;
  v17 = 0;
  for ( i = 0LL; i < v18; ++i )
  {
    CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)this + 216,
      (__int64)&v19[i]);
    a2 = v18;
  }
  v6 = 1;
  *(_QWORD *)&v13 = &v17;
  *((_QWORD *)&v13 + 1) = &v18;
  v14 = &v19;
  v16 = &v19;
  v15 = v13;
  if ( *((_QWORD *)this + 13) )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *((_DWORD *)this + 23) )
        break;
      v8 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v8 + 24LL * v7) == 1 )
        v6 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ba513b3571c4b0647a704fcf53296c28_>(
               (__int64)&v15,
               v8 + 8 + 24LL * v7,
               (_QWORD *)(v8 + 16 + 24LL * v7));
      ++v7;
    }
    while ( v6 );
    a2 = v18;
  }
  if ( v17 >= 0 )
  {
    *(_QWORD *)&v13 = this;
    *((_QWORD *)&v13 + 1) = &v17;
    v9 = 1;
    if ( *((_QWORD *)this + 17) )
    {
      v10 = 0;
      do
      {
        if ( v10 >= *((_DWORD *)this + 31) )
          break;
        v11 = *((_QWORD *)this + 17) + 32LL * v10;
        if ( *(_DWORD *)v11 == 1 )
          v9 = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0830209842a011fba44c7cf9524baaa2_>(
                 (_DWORD **)&v13,
                 (__int64 *)(v11 + 8),
                 v11 + 16);
        ++v10;
      }
      while ( v9 );
      a2 = v18;
    }
    if ( v17 >= 0 && a2 )
    {
      do
        CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (__int64)this + 144,
          (__int64)&v19[v3++]);
      while ( v3 < v18 );
    }
  }
  return (unsigned int)v17;
}
