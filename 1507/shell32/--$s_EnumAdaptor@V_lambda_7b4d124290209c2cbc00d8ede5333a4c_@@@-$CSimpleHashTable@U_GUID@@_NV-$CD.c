/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD470
 * Callers:
 *     ?DisplaceItemsFromRect@CExpandDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CD820 (-DisplaceItemsFromRect@CExpandDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     sub_1805CD628 @ 0x1805CD628 (sub_1805CD628.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7b4d124290209c2cbc00d8ede5333a4c_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805CD628(*v2, &v4) != 0;
}
