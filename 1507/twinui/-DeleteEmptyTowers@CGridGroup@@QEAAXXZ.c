/*
 * XREFs of ?DeleteEmptyTowers@CGridGroup@@QEAAXXZ @ 0x1802E6358
 * Callers:
 *     _lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator() @ 0x1802CD48C (_lambda_f8b28e55858b6fd0b2950f36edd7d240_--operator().c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ??$Enumerate@IPEAVCGridTower@@V_lambda_b94bd16f54d6033a6bf0ffdbdd247f5f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_b94bd16f54d6033a6bf0ffdbdd247f5f_@@@Z @ 0x1802E4D18 (--$Enumerate@IPEAVCGridTower@@V_lambda_b94bd16f54d6033a6bf0ffdbdd247f5f_@@@SimpleHashTableHelper.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

void __fastcall CGridGroup::DeleteEmptyTowers(CGridGroup *this)
{
  char *v1; // rbx
  unsigned __int64 i; // rdi
  __int64 v3; // rsi
  _DWORD *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+38h] [rbp-8h]
  DirectUI::Element *v9; // [rsp+50h] [rbp+10h] BYREF

  if ( *((int *)this + 66) <= 0 )
  {
    v5 = 0LL;
    v1 = (char *)this + 216;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = (DirectUI::Element *)&v5;
    SimpleHashTableHelpers::Enumerate<unsigned int,CGridTower *,_lambda_b94bd16f54d6033a6bf0ffdbdd247f5f_>(
      (__int64)this + 216,
      (__int64)&v9);
    for ( i = 0LL; i < v6; ++i )
    {
      v9 = 0LL;
      CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        v1,
        v5 + 4 * i,
        &v9);
      DirectUI::Element::Destroy(v9, 1);
      v3 = v5 + 4 * i;
      if ( (int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)v1) >= 0 )
      {
        v4 = (_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *((_QWORD *)v1 + 2),
                         *((unsigned int *)v1 + 1),
                         v3);
        if ( *v4 == 1 )
        {
          *v4 = 2;
          ++*((_DWORD *)v1 + 2);
          --*(_DWORD *)v1;
        }
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v5);
  }
}
