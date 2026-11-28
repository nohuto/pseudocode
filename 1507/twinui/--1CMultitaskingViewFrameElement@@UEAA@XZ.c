/*
 * XREFs of ??1CMultitaskingViewFrameElement@@UEAA@XZ @ 0x180097C48
 * Callers:
 *     ??_GCMultitaskingViewFrameElement@@UEAAPEAXI@Z @ 0x180097E00 (--_GCMultitaskingViewFrameElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMultitaskingViewFrameElement::~CMultitaskingViewFrameElement(CMultitaskingViewElementBase **this)
{
  volatile int *v2; // rdx
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  volatile int *v5; // rdx
  volatile int *v6; // rdx

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(this + 62);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(this + 61);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 58);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 57);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 55);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 54);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 53);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(this + 52);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 34, v2);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 33, v3);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 32, v4);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 31, v5);
  *((_DWORD *)this + 61) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase((CMultitaskingViewElementBase *)this, v6);
}
