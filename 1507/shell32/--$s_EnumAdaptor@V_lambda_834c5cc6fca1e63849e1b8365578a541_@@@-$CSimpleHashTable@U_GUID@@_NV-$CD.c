/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_834c5cc6fca1e63849e1b8365578a541_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_834c5cc6fca1e63849e1b8365578a541_@@AEBU_GUID@@AEA_N@Z @ 0x1805C60E4
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_751317bb37052262685cc4d24e443edf_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_751317bb37052262685cc4d24e443edf_@@@Z @ 0x1805C5C34 (--$Enumerate@U_GUID@@_NV_lambda_751317bb37052262685cc4d24e443edf_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C41B8 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_834c5cc6fca1e63849e1b8365578a541_>(
        __int64 **a1,
        __int64 a2)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ecx

  v2 = **a1;
  v3 = CSet<_GUID>::Contains(*(__int64 **)v2, a2);
  v4 = 0;
  if ( v3 >= 0 )
    return 1;
  else
    **(_BYTE **)(v2 + 8) = 1;
  return v4;
}
