/*
 * XREFs of ??$Enumerate@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_@@@Z @ 0x1802FCA8C
 * Callers:
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_83549d4b4e0bab116199af066970d06c_@@@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_83549d4b4e0bab116199af066970d06c_@@AEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCE44 (--$s_EnumAdaptor@V_lambda_83549d4b4e0bab116199af066970d06c_@@@-$CSimpleHashTable@USCALING_ACTIVE.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_>(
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
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL * v5);
    if ( *v6 == 1 )
      v3 = CSimpleHashTable<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,CDefaultHashPolicy<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultKeyCompare<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_83549d4b4e0bab116199af066970d06c_>(
             &v9,
             v6 + 2,
             v6 + 6);
    ++v5;
  }
  while ( v3 );
  if ( v3 )
    return 1;
  return v2;
}
