/*
 * XREFs of ??$Enumerate@_KPEAVCGridGroup@@V_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@Z @ 0x1802CB34C
 * Callers:
 *     ?NotifyAllGroupsOfScalingAnimationStatus@CTileView@@UEAAX_N@Z @ 0x1802CF550 (-NotifyAllGroupsOfScalingAnimationStatus@CTileView@@UEAAX_N@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_b7422a94eccd2c1da594b336fa230d72_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b7422a94eccd2c1da594b336fa230d72_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC730 (--$s_EnumAdaptor@V_lambda_b7422a94eccd2c1da594b336fa230d72_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_>(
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
      v4 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b7422a94eccd2c1da594b336fa230d72_>(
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
