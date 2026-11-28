/*
 * XREFs of ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x18036D700
 * Callers:
 *     ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z @ 0x18036D840 (--_GCImmersiveWindowMessageService@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAA@XZ @ 0x1800FED0C (--1-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTContainer_PolicyRele.c)
 */

void __fastcall CImmersiveWindowMessageService::~CImmersiveWindowMessageService(CImmersiveWindowMessageService *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 46);
  v2 = (void *)*((_QWORD *)this + 40);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 40) = 0LL;
  }
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  v3 = (void *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 36) = 0LL;
  }
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  v4 = (void *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 32) = 0LL;
  }
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::~CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>((_QWORD *)this + 26);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>(this);
}
