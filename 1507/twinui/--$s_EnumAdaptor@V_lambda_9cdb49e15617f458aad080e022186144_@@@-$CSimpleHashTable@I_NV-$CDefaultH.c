/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9cdb49e15617f458aad080e022186144_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9cdb49e15617f458aad080e022186144_@@AEBIAEA_N@Z @ 0x18058AA2C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_82fab212f7ab68819db86b2f5c4546df_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_82fab212f7ab68819db86b2f5c4546df_@@@Z @ 0x18058A3EC (--$Enumerate@I_NV_lambda_82fab212f7ab68819db86b2f5c4546df_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9cdb49e15617f458aad080e022186144_>(
        __int64 a1,
        unsigned int *a2)
{
  return (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(***(_QWORD ***)a1 + 80LL) + 224LL))(
           *(_QWORD *)(***(_QWORD ***)a1 + 80LL),
           *a2,
           0LL) >= 0;
}
