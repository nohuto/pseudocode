/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@AEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1828
 * Callers:
 *     ?_FindDelta@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV2@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@1@Z @ 0x180125448 (-_FindDelta@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CSimpl.c)
 * Callees:
 *     _lambda_a83410713c57dc4346c5f46d0ed84aa6_::operator() @ 0x1802B19B8 (_lambda_a83410713c57dc4346c5f46d0ed84aa6_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9ab8ad32ec2316931f8f6bfac5985056_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_a83410713c57dc4346c5f46d0ed84aa6_::operator()(**a1, *a2) != 0;
}
