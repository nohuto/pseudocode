/*
 * XREFs of ??$Enumerate@PEAVCGridGroup@@_NV_lambda_8f3d2f5c3d82b5d5c1acdea86bc99f54_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_8f3d2f5c3d82b5d5c1acdea86bc99f54_@@@Z @ 0x1802F6360
 * Callers:
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec50e32e1d33c8048fc2955554e986f6_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F64B4 (--$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<CGridGroup *,bool,_lambda_8f3d2f5c3d82b5d5c1acdea86bc99f54_>(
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
      v4 = CSimpleHashTable<CGridGroup *,bool,CDefaultHashPolicy<CGridGroup *>,CDefaultKeyCompare<CGridGroup *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ec50e32e1d33c8048fc2955554e986f6_>(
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
