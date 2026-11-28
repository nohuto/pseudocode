/*
 * XREFs of ??$Enumerate@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV_lambda_7a93d6c62c00ae5d1bb4874005245e64_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_7a93d6c62c00ae5d1bb4874005245e64_@@@Z @ 0x1802FC654
 * Callers:
 *     ?_TryComplete@CElementAnimationGroup@@AEAAXXZ @ 0x1803004CC (-_TryComplete@CElementAnimationGroup@@AEAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_4af1fc49747e073a9439a599421414dd_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4af1fc49747e073a9439a599421414dd_@@AEBQEAV?$CSafeElementPtr@VElement@DirectUI@@@@AEA_N@Z @ 0x1802FCD1C (--$s_EnumAdaptor@V_lambda_4af1fc49747e073a9439a599421414dd_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CSafeElementPtr<DirectUI::Element> *,bool,_lambda_7a93d6c62c00ae5d1bb4874005245e64_>(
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
      v4 = CSimpleHashTable<CSafeElementPtr<DirectUI::Element> *,bool,CDefaultHashPolicy<CSafeElementPtr<DirectUI::Element> *>,CDefaultKeyCompare<CSafeElementPtr<DirectUI::Element> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4af1fc49747e073a9439a599421414dd_>(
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
