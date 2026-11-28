/*
 * XREFs of ??$Enumerate@I_NV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@Z @ 0x1802B36C0
 * Callers:
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV?$CSet@I@@PEAV2@@Z @ 0x180113370 (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV-$CSet@I@@PEAV2@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_86dc6fb6519956d5611ee47058a4b681_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_86dc6fb6519956d5611ee47058a4b681_@@AEBIAEA_N@Z @ 0x1802B3AD0 (--$s_EnumAdaptor@V_lambda_86dc6fb6519956d5611ee47058a4b681_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_130ed8446f6e025c6590005d9a8e6d77_>(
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
      v4 = CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_86dc6fb6519956d5611ee47058a4b681_>(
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
