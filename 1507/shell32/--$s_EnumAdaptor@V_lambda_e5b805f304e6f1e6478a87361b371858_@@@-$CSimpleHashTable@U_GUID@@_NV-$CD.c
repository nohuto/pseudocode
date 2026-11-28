/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_e5b805f304e6f1e6478a87361b371858_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e5b805f304e6f1e6478a87361b371858_@@AEBU_GUID@@AEA_N@Z @ 0x1805CB27C
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_dbd8e8a060eb7f82d8d6d804f626649e_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_dbd8e8a060eb7f82d8d6d804f626649e_@@@Z @ 0x1805CB138 (--$Enumerate@U_GUID@@_NV_lambda_dbd8e8a060eb7f82d8d6d804f626649e_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     sub_1805CB54C @ 0x1805CB54C (sub_1805CB54C.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e5b805f304e6f1e6478a87361b371858_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805CB54C(*v2, &v4) != 0;
}
