/*
 * XREFs of ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_a8a0471bce1ba85606339a7273b28923_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_a8a0471bce1ba85606339a7273b28923_@@@Z @ 0x1802CAC24
 * Callers:
 *     ?NotifyPaint@CTileView@@UEAAXXZ @ 0x1802CF680 (-NotifyPaint@CTileView@@UEAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_459ab06eef46bfb96fe0a58918722a58_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_459ab06eef46bfb96fe0a58918722a58_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC434 (--$s_EnumAdaptor@V_lambda_459ab06eef46bfb96fe0a58918722a58_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_a8a0471bce1ba85606339a7273b28923_>(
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
      v3 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_459ab06eef46bfb96fe0a58918722a58_>(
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
