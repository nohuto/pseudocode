/*
 * XREFs of ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18009AB44
 * Callers:
 *     ??_ECMultitaskingViewFrame@@UEAAPEAXI@Z @ 0x18009AC00 (--_ECMultitaskingViewFrame@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1AsyncFrameEvents@@QEAA@XZ @ 0x180097744 (--1AsyncFrameEvents@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9484 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB58 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMultitaskingViewFrame::~CMultitaskingViewFrame(CMultitaskingViewElementBase **this, volatile int *a2)
{
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  volatile int *v5; // rdx

  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 302, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 301);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 300, v3);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 299, v4);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(this + 298);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(this + 297);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(this + 296, v5);
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(this + 295);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(this + 294);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(this + 293);
  AsyncFrameEvents::~AsyncFrameEvents(this + 291);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(this + 290);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(this + 289);
  *((_DWORD *)this + 7) = -1073741823;
}
