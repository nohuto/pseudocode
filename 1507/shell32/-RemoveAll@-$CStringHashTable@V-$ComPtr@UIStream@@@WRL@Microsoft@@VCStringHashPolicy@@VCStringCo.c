/*
 * XREFs of ?RemoveAll@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1800ABB9C
 * Callers:
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x180007BD8 (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1800ABA38 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1800ABC30 (--1-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800ABC54 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     ??$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_77a4100a0df053c2fc472774dbdf7592_@@AEBQEBGAEAU_GUID@@@Z @ 0x1800ABCC4 (--$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@-$CSimpleHashTable@PEBGU_GUID@@VCC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::RemoveAll(
        __int64 a1)
{
  bool v1; // zf
  __int64 v3; // rdx
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v8 = &v7;
  v3 = 1LL;
  if ( !v1 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 4) )
        break;
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v3 = (unsigned int)CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_77a4100a0df053c2fc472774dbdf7592_>(
                             &v8,
                             v6 + 8 + 24 * v5,
                             v6 + 16 + 24 * v5);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v3 );
  }
  return CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
           a1,
           v3);
}
