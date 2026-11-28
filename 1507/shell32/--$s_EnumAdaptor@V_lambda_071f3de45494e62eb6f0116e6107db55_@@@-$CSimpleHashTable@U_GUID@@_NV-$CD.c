/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_071f3de45494e62eb6f0116e6107db55_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_071f3de45494e62eb6f0116e6107db55_@@AEBU_GUID@@AEA_N@Z @ 0x1805CB1C0
 * Callers:
 *     ?_ShiftRows@CCompoundDisplacementHandler@@AEAAJW4ShiftCriteria@1@HH@Z @ 0x1805CCC20 (-_ShiftRows@CCompoundDisplacementHandler@@AEAAJW4ShiftCriteria@1@HH@Z.c)
 * Callees:
 *     sub_1805CB824 @ 0x1805CB824 (sub_1805CB824.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_071f3de45494e62eb6f0116e6107db55_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805CB824(*v2, &v4) != 0;
}
