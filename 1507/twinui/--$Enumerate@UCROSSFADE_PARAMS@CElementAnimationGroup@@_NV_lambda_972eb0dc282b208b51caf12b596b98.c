/*
 * XREFs of ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_972eb0dc282b208b51caf12b596b98ee_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_972eb0dc282b208b51caf12b596b98ee_@@@Z @ 0x1802FCA04
 * Callers:
 *     ?_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF82C (-_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_fdc61f02e810c5abb5556b8c8d6087e6_@@@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_fdc61f02e810c5abb5556b8c8d6087e6_@@AEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCEE8 (--$s_EnumAdaptor@V_lambda_fdc61f02e810c5abb5556b8c8d6087e6_@@@-$CSimpleHashTable@UCROSSFADE_PARA.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::CROSSFADE_PARAMS,bool,_lambda_972eb0dc282b208b51caf12b596b98ee_>(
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
    if ( *(_DWORD *)(v6 + 40LL * v5) == 1 )
      v4 = CSimpleHashTable<CElementAnimationGroup::CROSSFADE_PARAMS,bool,CDefaultHashPolicy<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultKeyCompare<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_fdc61f02e810c5abb5556b8c8d6087e6_>(
             &v9,
             v6 + 8 + 40LL * v5,
             v6 + 32 + 40LL * v5);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
