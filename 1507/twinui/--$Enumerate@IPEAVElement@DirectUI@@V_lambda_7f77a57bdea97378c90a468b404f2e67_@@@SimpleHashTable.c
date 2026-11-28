/*
 * XREFs of ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_7f77a57bdea97378c90a468b404f2e67_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_7f77a57bdea97378c90a468b404f2e67_@@@Z @ 0x1802ED098
 * Callers:
 *     ?UpdateViewportSize@CSummaryGridRoot@@QEAAJXZ @ 0x1802EE684 (-UpdateViewportSize@CSummaryGridRoot@@QEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED2CC (--$s_EnumAdaptor@V_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_7f77a57bdea97378c90a468b404f2e67_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v3; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = 0;
  v9 = &v8;
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL * v5);
    if ( *v6 == 1 )
      v3 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_>(
             &v9,
             v6 + 1,
             v6 + 2);
    ++v5;
  }
  while ( v3 );
  if ( v3 )
    return 1;
  return v2;
}
