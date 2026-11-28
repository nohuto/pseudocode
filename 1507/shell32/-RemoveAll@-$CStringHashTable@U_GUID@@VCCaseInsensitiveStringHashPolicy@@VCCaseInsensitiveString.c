/*
 * XREFs of ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x1805B69A8
 * Callers:
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18004D530 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ??_ETileDataLayerLookup@@UEAAPEAXI@Z @ 0x1805B6770 (--_ETileDataLayerLookup@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_77a4100a0df053c2fc472774dbdf7592_@@AEBQEBGAEAU_GUID@@@Z @ 0x1800ABCC4 (--$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@-$CSimpleHashTable@PEBGU_GUID@@VCC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805B6950 (-RemoveAll@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveSt.c)
 */

void __fastcall CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll(
        __int64 a1)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  char v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v7 = &v6;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 4) )
        break;
      v5 = *(_QWORD *)(a1 + 16) + 32LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_77a4100a0df053c2fc472774dbdf7592_>(
               (__int64)&v7,
               (LPVOID *)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
  CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
