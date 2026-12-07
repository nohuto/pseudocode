/*
 * XREFs of ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ_K0@Z
 */

__int64 __fastcall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rax
  int v5; // edx
  __int64 v7; // rcx
  __int64 v8; // r9
  _DWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v3 = a1[1];
  v5 = 0;
  if ( v3 != a1[3]
    || (v5 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_EnsureCapacity(
               a1,
               v3 + 1,
               a3),
        v5 >= 0) )
  {
    v7 = ++a1[1];
    v8 = *a1;
    v9 = (_DWORD *)(*a1 - 72 + 72 * v7);
    if ( v9 )
    {
      *v9 = *(_DWORD *)a2;
      *(_QWORD *)(v8 + 72 * v7 - 56) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(v8 + 72 * v7 - 48) = *(_QWORD *)(a2 + 24);
      v10 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(v8 + 72 * v7 - 64) = v10;
      *(_QWORD *)(v8 + 72 * v7 - 40) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(v8 + 72 * v7 - 32) = *(_DWORD *)(a2 + 40);
      *(_QWORD *)(v8 + 72 * v7 - 16) = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(v8 + 72 * v7 - 8) = *(_QWORD *)(a2 + 64);
      v11 = *(_QWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 64) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_QWORD *)(v8 + 72 * v7 - 24) = v11;
    }
  }
  return (unsigned int)v5;
}
