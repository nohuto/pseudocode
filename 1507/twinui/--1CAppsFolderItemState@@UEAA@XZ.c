/*
 * XREFs of ??1CAppsFolderItemState@@UEAA@XZ @ 0x180280D5C
 * Callers:
 *     ??_ECAppsFolderItemState@@UEAAPEAXI@Z @ 0x180280F00 (--_ECAppsFolderItemState@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??_GCItemStateOperation@@QEAAPEAXI@Z @ 0x180280F38 (--_GCItemStateOperation@@QEAAPEAXI@Z.c)
 */

void __fastcall CAppsFolderItemState::~CAppsFolderItemState(CAppsFolderItemState *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  unsigned int v3; // edx
  unsigned __int64 i; // rdi
  CItemStateOperation *v5; // rcx

  *(_QWORD *)this = &CAppsFolderItemState::`vftable'{for `IAppsFolderItemState'};
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  *((_QWORD *)this + 1) = &CAppsFolderItemState::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppsFolderItemState2,Microsoft::WRL::Details::Nil>,1,0>'};
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  LeaveCriticalSection(v2);
  DeleteCriticalSection(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 13);
  for ( i = 0LL; i < *((_QWORD *)this + 4); ++i )
  {
    v5 = *(CItemStateOperation **)(*((_QWORD *)this + 3) + 8 * i);
    if ( v5 )
      CItemStateOperation::`scalar deleting destructor'(v5, v3);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 24);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
}
