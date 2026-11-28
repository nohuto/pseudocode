/*
 * XREFs of ??$Enumerate@IPEAVCGridTower@@V_lambda_20e7ec84d1afad526afd88bedd64af02_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_20e7ec84d1afad526afd88bedd64af02_@@@Z @ 0x1802E4C9C
 * Callers:
 *     _lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator() @ 0x1802CD48C (_lambda_f8b28e55858b6fd0b2950f36edd7d240_--operator().c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_54244ff9315a97032d18d62eb286cdf7_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_54244ff9315a97032d18d62eb286cdf7_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5260 (--$s_EnumAdaptor@V_lambda_54244ff9315a97032d18d62eb286cdf7_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,CGridTower *,_lambda_20e7ec84d1afad526afd88bedd64af02_>(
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
      v3 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_54244ff9315a97032d18d62eb286cdf7_>(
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
