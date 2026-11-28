/*
 * XREFs of ??$Enumerate@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV_lambda_83fd63910ccc190bb6cc63a1a2fea6c6_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_83fd63910ccc190bb6cc63a1a2fea6c6_@@@Z @ 0x1802FC7E8
 * Callers:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_21985b221414d4486f2d461051649320_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_21985b221414d4486f2d461051649320_@@AEBQEAV?$CSafeElementPtr@VElement@DirectUI@@@@AEA_N@Z @ 0x1802FCCF4 (--$s_EnumAdaptor@V_lambda_21985b221414d4486f2d461051649320_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,_lambda_83fd63910ccc190bb6cc63a1a2fea6c6_>(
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
      v4 = CSimpleHashTable<CSafeElementPtr<DirectUI::Element> *,bool,CDefaultHashPolicy<CSafeElementPtr<DirectUI::Element> *>,CDefaultKeyCompare<CSafeElementPtr<DirectUI::Element> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_21985b221414d4486f2d461051649320_>(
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
