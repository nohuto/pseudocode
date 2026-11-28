/*
 * XREFs of ??$Enumerate@I_NV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@Z @ 0x1802ED190
 * Callers:
 *     ?_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x1802EE858 (-_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_948b32b9ec8295e07cd3a413956a3b92_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_948b32b9ec8295e07cd3a413956a3b92_@@AEBIAEA_N@Z @ 0x1802ED26C (--$s_EnumAdaptor@V_lambda_948b32b9ec8295e07cd3a413956a3b92_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_>(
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
    if ( *(_DWORD *)(v6 + 12LL * v5) == 1 )
      v4 = CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_948b32b9ec8295e07cd3a413956a3b92_>(
             &v9,
             v6 + 4 + 12LL * v5,
             v6 + 8 + 12LL * v5);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
