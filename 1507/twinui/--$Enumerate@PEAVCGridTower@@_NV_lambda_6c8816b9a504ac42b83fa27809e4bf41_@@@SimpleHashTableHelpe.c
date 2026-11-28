/*
 * XREFs of ??$Enumerate@PEAVCGridTower@@_NV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@Z @ 0x1802CB0A4
 * Callers:
 *     _lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator() @ 0x1802CD0D8 (_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_--operator().c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_3984db91ce3145804d6226e4a6ea05ff_@@@?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3984db91ce3145804d6226e4a6ea05ff_@@AEBQEAVCGridTower@@AEA_N@Z @ 0x1802CC3C4 (--$s_EnumAdaptor@V_lambda_3984db91ce3145804d6226e4a6ea05ff_@@@-$CSimpleHashTable@PEAVCGridTower@.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CGridTower *,bool,_lambda_6c8816b9a504ac42b83fa27809e4bf41_>(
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
      v4 = CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3984db91ce3145804d6226e4a6ea05ff_>(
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
