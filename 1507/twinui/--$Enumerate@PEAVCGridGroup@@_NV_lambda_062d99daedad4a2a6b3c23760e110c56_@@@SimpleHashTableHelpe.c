/*
 * XREFs of ??$Enumerate@PEAVCGridGroup@@_NV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@Z @ 0x1802DDF48
 * Callers:
 *     ?GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayout@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@2@Z @ 0x1802DE33C (-GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayo.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_ecb93961a036ef010e91abac00550052_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ecb93961a036ef010e91abac00550052_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802DDFEC (--$s_EnumAdaptor@V_lambda_ecb93961a036ef010e91abac00550052_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CGridGroup *,bool,_lambda_062d99daedad4a2a6b3c23760e110c56_>(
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
      v4 = CSimpleHashTable<CGridGroup *,bool,CDefaultHashPolicy<CGridGroup *>,CDefaultKeyCompare<CGridGroup *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ecb93961a036ef010e91abac00550052_>(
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
