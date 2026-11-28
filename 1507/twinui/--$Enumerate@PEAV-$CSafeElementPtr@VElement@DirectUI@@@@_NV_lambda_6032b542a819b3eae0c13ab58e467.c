/*
 * XREFs of ??$Enumerate@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV_lambda_6032b542a819b3eae0c13ab58e4678f4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_6032b542a819b3eae0c13ab58e4678f4_@@@Z @ 0x1802FC5CC
 * Callers:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_21985b221414d4486f2d461051649320_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_21985b221414d4486f2d461051649320_@@AEBQEAV?$CSafeElementPtr@VElement@DirectUI@@@@AEA_N@Z @ 0x1802FCCF4 (--$s_EnumAdaptor@V_lambda_21985b221414d4486f2d461051649320_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CSafeElementPtr<DirectUI::Element> *,bool,_lambda_6032b542a819b3eae0c13ab58e4678f4_>(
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
      v4 = CSimpleHashTable<CSafeElementPtr<DirectUI::Element> *,bool,CDefaultHashPolicy<CSafeElementPtr<DirectUI::Element> *>,CDefaultKeyCompare<CSafeElementPtr<DirectUI::Element> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_21985b221414d4486f2d461051649320_>(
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
