/*
 * XREFs of ?OnTilesAdded@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588510
 * Callers:
 *     ?OnTilesAdded@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z @ 0x180161510 (-OnTilesAdded@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z @ 0x1802B6C2C (-SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_a5cb127d584af7ca2eab046821fc03f1_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a5cb127d584af7ca2eab046821fc03f1_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180586158 (--$s_EnumAdaptor@V_lambda_a5cb127d584af7ca2eab046821fc03f1_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall CGridModelModify::OnTilesAdded(
        CGridModelModify *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  unsigned __int64 v3; // r14
  const struct CTileLayoutData *v4; // rsi
  unsigned __int64 v6; // r12
  char *v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  char *v11; // rax
  bool v12; // zf
  BOOL v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int128 v17; // [rsp+20h] [rbp-40h]
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  const struct CTileLayoutData **v19; // [rsp+50h] [rbp-10h]
  unsigned int v20; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v21; // [rsp+A8h] [rbp+48h] BYREF
  const struct CTileLayoutData *v22; // [rsp+B0h] [rbp+50h] BYREF

  v22 = a3;
  v21 = a2;
  v20 = 0;
  v3 = 0LL;
  v4 = a3;
  if ( a2 )
  {
    v6 = v21;
    v7 = (char *)this + 264;
    v8 = 0LL;
    while ( 1 )
    {
      if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                  (__int64)v7,
                  (__int64)v4 + v8) >= 0 )
      {
        v9 = *((_QWORD *)v7 + 2);
        if ( v9 )
        {
          v10 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v9,
                  *((unsigned int *)v7 + 1),
                  (char *)v4 + v8);
          if ( *(_DWORD *)v10 == 1 )
            v6 = *(_QWORD *)(v10 + 8);
        }
        *(_QWORD *)((char *)v4 + v8 + 16) = v6;
        *(_QWORD *)((char *)v22 + v8 + 8) = *((_QWORD *)this + 36);
        CTileLayoutData::SetFencePostValue((__int64)v22 + v8, 1);
        v4 = v22;
      }
      v11 = this ? (char *)this + 32 : 0LL;
      *(_QWORD *)((char *)v4 + v8 + 48) = v11;
      ++v3;
      v8 += 56LL;
      if ( v3 >= v21 )
        break;
      v4 = v22;
    }
  }
  v12 = *((_QWORD *)this + 13) == 0LL;
  *(_QWORD *)&v17 = &v20;
  v13 = 1;
  *((_QWORD *)&v17 + 1) = &v21;
  v19 = &v22;
  v18 = v17;
  if ( !v12 )
  {
    v14 = 0LL;
    do
    {
      if ( (unsigned int)v14 >= *((_DWORD *)this + 23) )
        break;
      v15 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
        v13 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a5cb127d584af7ca2eab046821fc03f1_>(
                (__int64)&v18,
                v15 + 8 + 24 * v14,
                (_QWORD *)(v15 + 16 + 24 * v14));
      v14 = (unsigned int)(v14 + 1);
    }
    while ( v13 );
  }
  return v20;
}
