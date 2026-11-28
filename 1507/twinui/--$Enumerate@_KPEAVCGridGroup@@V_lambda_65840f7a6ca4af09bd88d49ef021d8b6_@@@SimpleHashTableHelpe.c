/*
 * XREFs of ??$Enumerate@_KPEAVCGridGroup@@V_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@Z @ 0x180130724
 * Callers:
 *     ?_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011CAD8 (-_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_c2e01af5789d6c12648e529e078e3362_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_c2e01af5789d6c12648e529e078e3362_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC7EC (--$s_EnumAdaptor@V_lambda_c2e01af5789d6c12648e529e078e3362_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_65840f7a6ca4af09bd88d49ef021d8b6_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v4; // edx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2;
  v4 = 1;
  v9 = &v8;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v6 = 0;
  do
  {
    if ( v6 >= *(_DWORD *)(a1 + 4) )
      break;
    v7 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v7 + 24LL * v6) == 1 )
      v4 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_c2e01af5789d6c12648e529e078e3362_>(
             &v9,
             v7 + 8 + 24LL * v6,
             v7 + 16 + 24LL * v6);
    ++v6;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
