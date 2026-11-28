/*
 * XREFs of ??_ECMFUSubGroupManager@GridGrouping@@UEAAPEAXI@Z @ 0x1802BFD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??_GCSubGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802BEE08 (--_GCSubGroup@GridGrouping@@QEAAPEAXI@Z.c)
 */

GridGrouping::CMFUSubGroupManager *__fastcall GridGrouping::CMFUSubGroupManager::`vector deleting destructor'(
        GridGrouping::CMFUSubGroupManager *this,
        char a2)
{
  GridGrouping::CSubGroup **v3; // rdi
  __int64 v5; // rsi

  *(_QWORD *)this = &GridGrouping::CMFUSubGroupManager::`vftable';
  v3 = (GridGrouping::CSubGroup **)((char *)this + 24);
  v5 = 5LL;
  do
  {
    if ( *v3 )
      GridGrouping::CSubGroup::`scalar deleting destructor'(*v3);
    ++v3;
    --v5;
  }
  while ( v5 );
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
