/*
 * XREFs of ??$Enumerate@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV_lambda_76a522cbade2826f2cb7e9e1c889118f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_76a522cbade2826f2cb7e9e1c889118f_@@@Z @ 0x1802FC764
 * Callers:
 *     ?UpdateLayout@CElementAnimationGroup@@UEAAJXZ @ 0x1802FE8E0 (-UpdateLayout@CElementAnimationGroup@@UEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_522751257c4e4d0e2c23d24079b5f02f_@@@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_522751257c4e4d0e2c23d24079b5f02f_@@AEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCD3C (--$s_EnumAdaptor@V_lambda_522751257c4e4d0e2c23d24079b5f02f_@@@-$CSimpleHashTable@UCELL_BOUNDS_UP.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,_lambda_76a522cbade2826f2cb7e9e1c889118f_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v4; // r8d
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2;
  v9 = &v8;
  v4 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL * v5);
    if ( *v6 == 1 )
      v4 = CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_522751257c4e4d0e2c23d24079b5f02f_>(
             &v9,
             v6 + 2,
             v6 + 10);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
