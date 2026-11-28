/*
 * XREFs of ?RemoveAll@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x1800EEFA8
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18004DED0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800EDF80 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ??1?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x1800EEF80 (--1-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveSt.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800EF040 (-RemoveAll@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseIns.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_81c76dce45cb960f23b9a516c9535c19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1804E0B1C (--$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll(
        __int64 a1)
{
  bool v1; // zf
  int v3; // edx
  __int64 v4; // rdi
  __int64 v5; // rax
  char *v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v7 = &v8;
  v8 = 0;
  if ( !v1 )
  {
    v3 = 1;
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 4) )
        break;
      v5 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_81c76dce45cb960f23b9a516c9535c19_>(
               &v7,
               v5 + 8 + 24 * v4,
               v5 + 16 + 24 * v4);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
