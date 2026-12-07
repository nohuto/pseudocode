/*
 * XREFs of ?Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ
 * Callers:
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Uninitialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  AcquireSRWLockExclusive(&stru_1807248B0);
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::RemoveAll((__int64)&unk_1807248B8);
  byte_1807248A8 = 0;
  ReleaseSRWLockExclusive(&stru_1807248B0);
}
