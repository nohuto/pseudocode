/*
 * XREFs of ??1CTileController@@EEAA@XZ @ 0x180117230
 * Callers:
 *     ??_ECTileController@@EEAAPEAXI@Z @ 0x180117DB0 (--_ECTileController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180005EE8 (-RemoveAll@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VC.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011E8A0 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?RemoveAll@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18012AED0 (-RemoveAll@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-$CDef.c)
 *     ?InternalRelease@?$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801328AC (-InternalRelease@-$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CTileExpirationStatusMap@@QEAA@XZ @ 0x180135848 (--1CTileExpirationStatusMap@@QEAA@XZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IKV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180136CD0 (-RemoveAll@-$CSimpleHashTable@IKV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResiz.c)
 *     ?RemoveAll@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180136CF4 (-RemoveAll@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180137854 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UITileData@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V-.c)
 */

void __fastcall CTileController::~CTileController(CTileController *this)
{
  __int64 *v2; // rbx
  volatile int *v3; // rdx

  *(_QWORD *)this = &CTileController::`vftable';
  v2 = (__int64 *)((char *)this + 696);
  *((_QWORD *)this + 1) = &CTileController::`vftable'{for `ITileController'};
  *((_QWORD *)this + 2) = &CTileController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileViewSink,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CTileController::`vftable'{for `ITileViewSink'};
  *((_QWORD *)this + 4) = &CTileController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CTileController::`vftable'{for `IBulkOperationSink'};
  *((_QWORD *)this + 6) = &CTileController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>,1,0>'};
  DirectUI::SimpleTimer::~SimpleTimer((CTileController *)((char *)this + 744));
  CSet<unsigned int>::~CSet<unsigned int>(v2 + 4);
  CSet<unsigned int>::~CSet<unsigned int>(v2 + 3);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(v2 + 2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 664);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 82);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 81);
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 584);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((char *)this + 552);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((char *)this + 520);
  CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 488);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 57);
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 416);
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 416);
  CTileExpirationStatusMap::~CTileExpirationStatusMap((CTileController *)((char *)this + 384));
  CTileExpirationStatusMap::~CTileExpirationStatusMap((CTileController *)((char *)this + 352));
  Microsoft::WRL::ComPtr<ITimedTileEventDispatcher>::InternalRelease((char *)this + 344);
  CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 304);
  CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 280);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 28);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 27);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 26);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 25);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 24);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((char *)this + 144);
  CSimpleHashTable<unsigned int,unsigned long,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 112);
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease((char *)this + 104);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 12, v3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease((char *)this + 72);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((char *)this + 64);
  *((_DWORD *)this + 15) = -1073741823;
}
