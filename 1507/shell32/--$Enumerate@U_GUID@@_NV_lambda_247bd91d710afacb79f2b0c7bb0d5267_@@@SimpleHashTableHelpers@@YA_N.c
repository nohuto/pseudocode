/*
 * XREFs of ??$Enumerate@U_GUID@@_NV_lambda_247bd91d710afacb79f2b0c7bb0d5267_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_247bd91d710afacb79f2b0c7bb0d5267_@@@Z @ 0x1805D2868
 * Callers:
 *     ?_ToNarrowerLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805D2DEC (-_ToNarrowerLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0PEAUIItemCellAssi.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_023015470457feed899adefa235187d3_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_023015470457feed899adefa235187d3_@@AEBU_GUID@@AEA_N@Z @ 0x1805D2A00 (--$s_EnumAdaptor@V_lambda_023015470457feed899adefa235187d3_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_247bd91d710afacb79f2b0c7bb0d5267_>(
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
      v4 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_023015470457feed899adefa235187d3_>(
             &v9,
             v6 + 4 + 24LL * v5,
             v6 + 20 + 24LL * v5);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
