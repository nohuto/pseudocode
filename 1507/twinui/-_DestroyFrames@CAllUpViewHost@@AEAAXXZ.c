/*
 * XREFs of ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x180386F70
 * Callers:
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x180387720 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x180097484 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAXXZ @ 0x180385858 (-RemoveAll@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMonitorFrame@@@@V-$CS.c)
 */

void __fastcall CAllUpViewHost::_DestroyFrames(CAllUpViewHost *this)
{
  volatile int *v2; // rdx
  __int64 v3; // r14
  __int64 v4; // rbp
  CSwitchThumbnailFactory *v5[5]; // [rsp+20h] [rbp-28h] BYREF
  CSwitchThumbnailFactory *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 22);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v5, (__int64 *)&v6, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v6, v2);
  v3 = *((_QWORD *)this + 28);
  v4 = v3 + 32LL * *((_QWORD *)this + 29);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 16) + 72LL))(*(_QWORD *)(v3 + 16));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 16));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 8) + 32LL))(*(_QWORD *)(v3 + 8));
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((CMultitaskingViewFrame **)(v3 + 8));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v3);
    v3 += 32LL;
  }
  CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::RemoveAll((__int64)this + 224);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v5);
}
