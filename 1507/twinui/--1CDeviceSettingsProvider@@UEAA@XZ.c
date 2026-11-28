/*
 * XREFs of ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x1804599A8
 * Callers:
 *     ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z @ 0x180459A70 (--_GCDeviceSettingsProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDeviceSettingsProvider::~CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rbp

  v1 = *((_QWORD *)this + 6);
  v2 = 0LL;
  *(_QWORD *)this = &CDeviceSettingsProvider::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 5) + 80LL))(
      *((_QWORD *)this + 5),
      v1,
      *((unsigned int *)this + 14));
  if ( *((_QWORD *)this + 9) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 8) + 8 * v2++));
    while ( v2 < *((_QWORD *)this + 9) );
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 64);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Windows::Internal::String::~String((HSTRING *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
