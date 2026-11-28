/*
 * XREFs of ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_cf56b4d0ce647e49af57956439ad505c_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_cf56b4d0ce647e49af57956439ad505c_@@@Z @ 0x1802CAD98
 * Callers:
 *     ?_OnAccentChanged@CTileView@@AEAAX_N@Z @ 0x1802D63E0 (-_OnAccentChanged@CTileView@@AEAAX_N@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_079bb400d8108ed858b6ce91c062144e_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_079bb400d8108ed858b6ce91c062144e_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC15C (--$s_EnumAdaptor@V_lambda_079bb400d8108ed858b6ce91c062144e_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_cf56b4d0ce647e49af57956439ad505c_>(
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
      v3 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_079bb400d8108ed858b6ce91c062144e_>(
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
