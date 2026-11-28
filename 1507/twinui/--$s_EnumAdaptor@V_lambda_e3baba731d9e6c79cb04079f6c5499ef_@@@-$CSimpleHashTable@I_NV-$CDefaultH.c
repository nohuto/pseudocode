/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_e3baba731d9e6c79cb04079f6c5499ef_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e3baba731d9e6c79cb04079f6c5499ef_@@AEBIAEA_N@Z @ 0x18058ABE8
 * Callers:
 *     ??$Enumerate@I_NV_lambda_ba498b15e2ae9e45bb2cd2f85e5ec763_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ba498b15e2ae9e45bb2cd2f85e5ec763_@@@Z @ 0x18058A60C (--$Enumerate@I_NV_lambda_ba498b15e2ae9e45bb2cd2f85e5ec763_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     _lambda_31dfb156053007edd48c2d02571de430_::operator() @ 0x18058AF58 (_lambda_31dfb156053007edd48c2d02571de430_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e3baba731d9e6c79cb04079f6c5499ef_>(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 v3; // rbx
  int v4; // eax

  v3 = **a1;
  v4 = CSet<unsigned int>::Contains(*(__int64 **)v3, (__int64)a2);
  return (unsigned __int8)lambda_31dfb156053007edd48c2d02571de430_::operator()(*(_QWORD *)(v3 + 8), *a2, v4 < 0) != 0;
}
