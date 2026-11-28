/*
 * XREFs of ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x180594730
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x1800FF07C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180266F9C (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180596E04 (-_EnsureCapacity@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPP.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int v4; // edx
  __int64 v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v2 = a1[1];
  v4 = 0;
  if ( v2 != a1[3]
    || (v4 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_EnsureCapacity(
               a1,
               v2 + 1),
        v4 >= 0) )
  {
    v6 = ++a1[1];
    v7 = *a1;
    v8 = (_DWORD *)(*a1 - 72 + 72 * v6);
    if ( v8 )
    {
      *v8 = *(_DWORD *)a2;
      *(_QWORD *)(v7 + 72 * v6 - 56) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(v7 + 72 * v6 - 48) = *(_QWORD *)(a2 + 24);
      v9 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(v7 + 72 * v6 - 64) = v9;
      *(_QWORD *)(v7 + 72 * v6 - 40) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(v7 + 72 * v6 - 32) = *(_DWORD *)(a2 + 40);
      *(_QWORD *)(v7 + 72 * v6 - 16) = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(v7 + 72 * v6 - 8) = *(_QWORD *)(a2 + 64);
      v10 = *(_QWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 64) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_QWORD *)(v7 + 72 * v6 - 24) = v10;
    }
  }
  return (unsigned int)v4;
}
