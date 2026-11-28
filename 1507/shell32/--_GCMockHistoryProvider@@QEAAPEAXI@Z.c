/*
 * XREFs of ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x1804DFD90
 * Callers:
 *     ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x1804E0310 (-Release@CMockHistoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800FBA24 (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x1804E04DC (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

CMockHistoryProvider *__fastcall CMockHistoryProvider::`scalar deleting destructor'(CMockHistoryProvider *this)
{
  *(_QWORD *)this = &CMockHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &CMockHistoryProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)this + 24);
  CZeroInitNew::operator delete(this);
  return this;
}
