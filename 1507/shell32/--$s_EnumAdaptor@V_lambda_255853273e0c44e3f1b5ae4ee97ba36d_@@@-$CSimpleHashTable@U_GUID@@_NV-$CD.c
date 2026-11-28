/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@AEBU_GUID@@AEA_N@Z @ 0x1805D338C
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@Z @ 0x1805D2FD4 (--$Enumerate@U_GUID@@_NV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C41B8 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 *     ?Remove@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805CF944 (-Remove@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_255853273e0c44e3f1b5ae4ee97ba36d_>(
        __int64 *****a1,
        __int128 *a2)
{
  __int64 ***v2; // rcx
  __int64 *v3; // rbx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = **a1;
  v5 = *a2;
  v3 = **v2;
  if ( (int)CSet<_GUID>::Contains(v3, (__int64)&v5) >= 0 )
    CSet<_GUID>::Remove(v3, (__int64)&v5);
  return 1LL;
}
