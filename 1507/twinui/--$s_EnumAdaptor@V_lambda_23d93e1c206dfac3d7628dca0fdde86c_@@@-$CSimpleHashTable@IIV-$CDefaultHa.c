/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@AEBIAEAI@Z @ 0x1802B39F4
 * Callers:
 *     ?SetRealizedTiles@CTileModel@@UEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1801139B0 (-SetRealizedTiles@CTileModel@@UEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefault.c)
 * Callees:
 *     _lambda_f23f7d3f8296e785eeb26230d7231913_::operator() @ 0x1802B3D34 (_lambda_f23f7d3f8296e785eeb26230d7231913_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_23d93e1c206dfac3d7628dca0fdde86c_>(
        _QWORD **a1,
        unsigned int *a2,
        unsigned int *a3)
{
  return (unsigned __int8)lambda_f23f7d3f8296e785eeb26230d7231913_::operator()(**a1, *a2, *a3) != 0;
}
