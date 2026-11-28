/*
 * XREFs of ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_d04cda6803be1832884f0983eef4c527_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d04cda6803be1832884f0983eef4c527_@@@Z @ 0x1802CAE14
 * Callers:
 *     ?_SaveVisualLayout@CTileView@@AEAAJXZ @ 0x1802D93E0 (-_SaveVisualLayout@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC6B0 (--$s_EnumAdaptor@V_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_d04cda6803be1832884f0983eef4c527_>(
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
      v3 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_>(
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
