/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_08596c90379246f790d2dfe16a858574_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_08596c90379246f790d2dfe16a858574_@@AEBIAEAI@Z @ 0x18058A834
 * Callers:
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 * Callees:
 *     _lambda_64df08245b96fe1ed0487c5d859c5862_::operator() @ 0x18058B1E8 (_lambda_64df08245b96fe1ed0487c5d859c5862_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_08596c90379246f790d2dfe16a858574_>(
        _QWORD **a1,
        unsigned int *a2,
        unsigned int *a3)
{
  return (unsigned __int8)lambda_64df08245b96fe1ed0487c5d859c5862_::operator()(**a1, *a2, *a3) != 0;
}
