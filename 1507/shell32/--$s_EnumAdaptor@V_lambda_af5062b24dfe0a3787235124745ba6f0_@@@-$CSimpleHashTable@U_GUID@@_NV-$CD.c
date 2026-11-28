/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_af5062b24dfe0a3787235124745ba6f0_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_af5062b24dfe0a3787235124745ba6f0_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD4FC
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_09226d0cb19786745825b798c8b04ebf_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_09226d0cb19786745825b798c8b04ebf_@@@Z @ 0x1805CD21C (--$Enumerate@U_GUID@@_NV_lambda_09226d0cb19786745825b798c8b04ebf_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     sub_1805CD530 @ 0x1805CD530 (sub_1805CD530.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_af5062b24dfe0a3787235124745ba6f0_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805CD530(*v2, &v4) != 0;
}
