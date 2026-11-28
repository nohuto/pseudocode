/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800EF040
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18004DED0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800EDF80 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ??1?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x1800EEF80 (--1-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveSt.c)
 *     ?RemoveAll@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x1800EEFA8 (-RemoveAll@-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsen.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18012ED04 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ??1SyncProviderRecycleBinLinks@@UEAA@XZ @ 0x1801D87E8 (--1SyncProviderRecycleBinLinks@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rdx
  HLOCAL result; // rax

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 )
  {
    if ( *(_DWORD *)(a1 + 4) )
    {
      v3 = 0LL;
      do
      {
        if ( v2[6 * v3] == 1 )
        {
          v2[6 * v3] = 2;
          ++*(_DWORD *)(a1 + 8);
          --*(_DWORD *)a1;
          v2 = *(_DWORD **)(a1 + 16);
        }
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < *(_DWORD *)(a1 + 4) );
    }
    result = LocalFree(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
