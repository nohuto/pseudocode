/*
 * XREFs of ??$Enumerate@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V_lambda_4f118ea78c984997b7e8570093643c42_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_4f118ea78c984997b7e8570093643c42_@@@Z @ 0x1802FC6DC
 * Callers:
 *     ?_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF610 (-_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_612366daf2d52db62ad38888f6c368ef_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_612366daf2d52db62ad38888f6c368ef_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@3@@Z @ 0x1802FCD80 (--$s_EnumAdaptor@V_lambda_612366daf2d52db62ad38888f6c368ef_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<DirectUI::Element *,DirectUI::DynamicArray<CSafeElementPtr<DirectUI::Element> *,0> *,_lambda_4f118ea78c984997b7e8570093643c42_>(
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
      v4 = CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<CSafeElementPtr<DirectUI::Element> *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_612366daf2d52db62ad38888f6c368ef_>(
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
