/*
 * XREFs of ??1EnterpriseChromeManager@@UEAA@XZ
 * Callers:
 *     ??_GEnterpriseChromeManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1SmartCookie@@QEAA@XZ
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall EnterpriseChromeManager::~EnterpriseChromeManager(EnterpriseChromeManager *this)
{
  *(_QWORD *)this = &EnterpriseChromeManager::`vftable'{for `IEnterpriseChromeManager'};
  *((_QWORD *)this + 1) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>'};
  *((_QWORD *)this + 2) = &EnterpriseChromeManager::`vftable'{for `IApplicationViewChangeListener'};
  *((_QWORD *)this + 3) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  EnterpriseChromeManager::DestroyEventHooks(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 46);
  SmartCookie::~SmartCookie((EnterpriseChromeManager *)((char *)this + 216));
  SmartCookie::~SmartCookie((EnterpriseChromeManager *)((char *)this + 88));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  *((_DWORD *)this + 9) = -1073741823;
}
