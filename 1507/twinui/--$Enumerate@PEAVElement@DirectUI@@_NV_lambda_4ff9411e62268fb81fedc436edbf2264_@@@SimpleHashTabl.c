/*
 * XREFs of ??$Enumerate@PEAVElement@DirectUI@@_NV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@Z @ 0x1802F1B78
 * Callers:
 *     ?EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1801320A0 (-EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_10e82fbf1d9e2db78bb061c86cc22ee4_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_10e82fbf1d9e2db78bb061c86cc22ee4_@@AEBQEAVElement@DirectUI@@AEA_N@Z @ 0x1802F1C00 (--$s_EnumAdaptor@V_lambda_10e82fbf1d9e2db78bb061c86cc22ee4_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<DirectUI::Element *,bool,_lambda_4ff9411e62268fb81fedc436edbf2264_>(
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
      v4 = CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_10e82fbf1d9e2db78bb061c86cc22ee4_>(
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
