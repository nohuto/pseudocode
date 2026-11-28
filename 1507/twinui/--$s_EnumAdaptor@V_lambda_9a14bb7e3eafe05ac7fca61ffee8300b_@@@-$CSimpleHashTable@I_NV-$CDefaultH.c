/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9a14bb7e3eafe05ac7fca61ffee8300b_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9a14bb7e3eafe05ac7fca61ffee8300b_@@AEBIAEA_N@Z @ 0x18058A9B0
 * Callers:
 *     ??$Enumerate@I_NV_lambda_40eee471066e05f6d9c83a60f89dde59_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_40eee471066e05f6d9c83a60f89dde59_@@@Z @ 0x18058A2DC (--$Enumerate@I_NV_lambda_40eee471066e05f6d9c83a60f89dde59_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_67d388a2d88b047b3ec7ed960b5c8ff0_::operator() @ 0x18058B43C (_lambda_67d388a2d88b047b3ec7ed960b5c8ff0_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9a14bb7e3eafe05ac7fca61ffee8300b_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_67d388a2d88b047b3ec7ed960b5c8ff0_::operator()(**a1, *a2) != 0;
}
