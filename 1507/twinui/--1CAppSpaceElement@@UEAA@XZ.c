/*
 * XREFs of ??1CAppSpaceElement@@UEAA@XZ @ 0x18034E69C
 * Callers:
 *     ??_GCAppSpaceElement@@UEAAPEAXI@Z @ 0x18034E730 (--_GCAppSpaceElement@@UEAAPEAXI@Z.c)
 *     ??_GCDesktopAppSpaceElement@@EEAAPEAXI@Z @ 0x18035B800 (--_GCDesktopAppSpaceElement@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseBitmap@CSharedDimmedVisual@@QEAAXXZ @ 0x18036AD64 (-ReleaseBitmap@CSharedDimmedVisual@@QEAAXXZ.c)
 */

void __fastcall CAppSpaceElement::~CAppSpaceElement(CAppSpaceElement *this)
{
  *(_QWORD *)this = &CAppSpaceElement::`vftable';
  CSharedDimmedVisual::ReleaseBitmap((CAppSpaceElement *)((char *)this + 484));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 56);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 55);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
  CoTaskMemFree(*((LPVOID *)this + 53));
  CoTaskMemFree(*((LPVOID *)this + 52));
  CoTaskMemFree(*((LPVOID *)this + 51));
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 27);
  DirectUI::Element::~Element(this);
}
