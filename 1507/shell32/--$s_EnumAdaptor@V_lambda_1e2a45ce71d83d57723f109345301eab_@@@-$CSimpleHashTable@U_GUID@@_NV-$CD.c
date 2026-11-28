/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_1e2a45ce71d83d57723f109345301eab_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1e2a45ce71d83d57723f109345301eab_@@AEBU_GUID@@AEA_N@Z @ 0x1805CDE24
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_73952577b9bb832cd7a04a77887e27a7_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_73952577b9bb832cd7a04a77887e27a7_@@@Z @ 0x1805CDD9C (--$Enumerate@U_GUID@@_NV_lambda_73952577b9bb832cd7a04a77887e27a7_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     sub_1805CDF78 @ 0x1805CDF78 (sub_1805CDF78.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1e2a45ce71d83d57723f109345301eab_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805CDF78(*v2, &v4) != 0;
}
