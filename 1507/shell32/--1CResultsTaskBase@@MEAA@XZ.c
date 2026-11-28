/*
 * XREFs of ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E067C
 * Callers:
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x1804DD1D0 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 *     ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x1804DD220 (--_GCResultsTaskBase@@MEAAPEAXI@Z.c)
 *     ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x1804DE870 (--_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800FBA24 (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 */

void __fastcall CResultsTaskBase::~CResultsTaskBase(CResultsTaskBase *this)
{
  unsigned __int64 v1; // rdi

  v1 = 0LL;
  *(_QWORD *)this = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  for ( *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'}; v1 < *((_QWORD *)this + 11); ++v1 )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 10) + 8 * v1));
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)this + 80);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((Windows::Internal::ComTaskPool::CThread **)this + 9);
  CRunnableTask::~CRunnableTask(this);
}
