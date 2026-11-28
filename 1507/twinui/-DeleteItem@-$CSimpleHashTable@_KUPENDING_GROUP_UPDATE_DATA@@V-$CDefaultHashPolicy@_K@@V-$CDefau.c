/*
 * XREFs of ?DeleteItem@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x180586B00
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_0830209842a011fba44c7cf9524baaa2_@@@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0830209842a011fba44c7cf9524baaa2_@@AEB_KAEAUPENDING_GROUP_UPDATE_DATA@@@Z @ 0x180585BDC (--$s_EnumAdaptor@V_lambda_0830209842a011fba44c7cf9524baaa2_@@@-$CSimpleHashTable@_KUPENDING_GROU.c)
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x18039ADA0 (-s_LookupEntry@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDe.c)
 *     ?_EnsureSet@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180589650 (-_EnsureSet@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDefau.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_QWORD *)(a1 + 16),
                     *(_DWORD *)(a1 + 4),
                     a2);
    if ( *v5 == 1 )
    {
      *v5 = 2;
      ++*(_DWORD *)(a1 + 8);
      --*(_DWORD *)a1;
      return 0LL;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
