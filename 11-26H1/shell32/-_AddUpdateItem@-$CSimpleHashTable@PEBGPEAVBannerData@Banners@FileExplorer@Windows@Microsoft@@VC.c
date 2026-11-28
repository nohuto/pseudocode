/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PEAPEAV23456@@Z @ 0x180596D2C
 * Callers:
 *     ?AddItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x180594BF8 (-AddItem@-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensi.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18004C95C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1801EB94C (-_RehashTable@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCa.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 **a3,
        _QWORD *a4)
{
  unsigned int *v5; // rdi
  _QWORD *v6; // r9
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  void *v11; // rcx
  void **v12; // r9
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v5 = (unsigned int *)(a1 + 4);
  v6 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *v5;
    *v6 = 0LL;
    v15 = 0LL;
    result = ULongLongMult(v9, 0x18uLL, &v15);
    if ( (int)result < 0 )
      return result;
    result = CTLocalAllocPolicy::Alloc(v11, 64, v15, v12);
    if ( (int)result < 0 )
      return result;
  }
  v13 = *v5;
  if ( *(_DWORD *)a1 > *v5 >> 1 )
  {
    v13 = 2 * v13 - 1;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 8) > v13 >> 2 )
  {
LABEL_7:
    result = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v13);
    if ( (int)result < 0 )
      return result;
  }
  v14 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          *(_QWORD *)(a1 + 16),
          *v5,
          a3);
  if ( *(_DWORD *)v14 == 1 )
    return 2147942487LL;
  if ( *(_DWORD *)v14 == 2 )
    --*(_DWORD *)(a1 + 8);
  if ( v14 )
  {
    *(_QWORD *)(v14 + 8) = *a3;
    *(_QWORD *)(v14 + 16) = *a4;
    *(_DWORD *)v14 = 1;
  }
  ++*(_DWORD *)a1;
  return 0LL;
}
