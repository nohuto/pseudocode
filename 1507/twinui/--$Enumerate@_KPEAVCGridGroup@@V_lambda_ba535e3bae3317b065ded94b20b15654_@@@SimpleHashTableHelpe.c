/*
 * XREFs of ??$Enumerate@_KPEAVCGridGroup@@V_lambda_ba535e3bae3317b065ded94b20b15654_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ba535e3bae3317b065ded94b20b15654_@@@Z @ 0x1802CB4E4
 * Callers:
 *     ?NotifyAllGroupsOfScalingStatus@CTileView@@UEAAXW4GRID_SCALING_STATE@@_N@Z @ 0x1802CF5A0 (-NotifyAllGroupsOfScalingStatus@CTileView@@UEAAXW4GRID_SCALING_STATE@@_N@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_329debe7479a382d3f5e0a3485fa224a_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_329debe7479a382d3f5e0a3485fa224a_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC2F0 (--$s_EnumAdaptor@V_lambda_329debe7479a382d3f5e0a3485fa224a_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_ba535e3bae3317b065ded94b20b15654_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2;
  v4 = 1;
  v9 = &v8;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v6 + 24LL * v5) == 1 )
      v4 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_329debe7479a382d3f5e0a3485fa224a_>(
             &v9,
             v6 + 8 + 24LL * v5,
             v6 + 16 + 24LL * v5);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
