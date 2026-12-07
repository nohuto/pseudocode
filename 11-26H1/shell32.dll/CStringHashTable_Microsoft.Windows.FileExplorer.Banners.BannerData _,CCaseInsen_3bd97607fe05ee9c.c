/*
 * XREFs of ?RemoveAll@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ
 * Callers:
 *     ??1?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_81c76dce45cb960f23b9a516c9535c19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ
 *     __security_check_cookie
 */

HLOCAL __fastcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll(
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
      {
        break;
      }
      v5 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
      {
        v3 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_81c76dce45cb960f23b9a516c9535c19_>(
               (__int64)&v7,
               (LPVOID *)(v5 + 8 + 24 * v4),
               v5 + 16 + 24 * v4);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
