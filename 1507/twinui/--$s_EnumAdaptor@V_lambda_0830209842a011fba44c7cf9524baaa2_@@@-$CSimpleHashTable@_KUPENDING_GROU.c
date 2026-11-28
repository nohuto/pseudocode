/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_0830209842a011fba44c7cf9524baaa2_@@@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0830209842a011fba44c7cf9524baaa2_@@AEB_KAEAUPENDING_GROUP_UPDATE_DATA@@@Z @ 0x180585BDC
 * Callers:
 *     ?OnTilesRemoved@CGridModelModify@@UEAAJ_KPEBI@Z @ 0x180588820 (-OnTilesRemoved@CGridModelModify@@UEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x180586B00 (-DeleteItem@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDefau.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0830209842a011fba44c7cf9524baaa2_>(
        _DWORD **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v5 = *a2;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a1 + 10) + 192LL))(
          *((_QWORD *)*a1 + 10),
          v5) )
    *a1[1] = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
               *a1 + 30,
               &v5);
  return *a1[1] >= 0;
}
