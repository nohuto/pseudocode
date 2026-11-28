/*
 * XREFs of ??$Enumerate@PEAVCGridGroup@@_NV_lambda_5ff15f195531ddbdd0f4f370019895a3_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_5ff15f195531ddbdd0f4f370019895a3_@@@Z @ 0x1802F62D8
 * Callers:
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_a0a969862485e1c90935533cbdd50f74_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a0a969862485e1c90935533cbdd50f74_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F6498 (--$s_EnumAdaptor@V_lambda_a0a969862485e1c90935533cbdd50f74_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CGridGroup *,bool,_lambda_5ff15f195531ddbdd0f4f370019895a3_>(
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
      v4 = CSimpleHashTable<CGridGroup *,bool,CDefaultHashPolicy<CGridGroup *>,CDefaultKeyCompare<CGridGroup *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a0a969862485e1c90935533cbdd50f74_>(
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
