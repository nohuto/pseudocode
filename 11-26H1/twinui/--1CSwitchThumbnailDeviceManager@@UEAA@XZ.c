/*
 * XREFs of ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x1800382CC
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z @ 0x1800C58C4 (--_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??1?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAA@XZ @ 0x18003893C (--1-$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNew.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(CSwitchThumbnailDeviceManager *this)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 192);
  CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::~CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>((char *)this + 160);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
