/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_08c08a9e38fe1d9e13129ab561c92875_@@@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_08c08a9e38fe1d9e13129ab561c92875_@@AEBIAEAVCAnimationQueueItem@@@Z @ 0x1802F27CC
 * Callers:
 *     ?_GetReadyQueueItems@CInTileAnimationScheduler@@AEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@@@@Z @ 0x1802F2D6C (-_GetReadyQueueItems@CInTileAnimationScheduler@@AEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCAnimat.c)
 * Callees:
 *     _lambda_f6b98a660150c0d2892580128322f0c7_::operator() @ 0x1802F27F4 (_lambda_f6b98a660150c0d2892580128322f0c7_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_08c08a9e38fe1d9e13129ab561c92875_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_f6b98a660150c0d2892580128322f0c7_::operator()(**a1, *a2) != 0;
}
