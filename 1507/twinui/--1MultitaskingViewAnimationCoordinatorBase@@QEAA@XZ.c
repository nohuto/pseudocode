/*
 * XREFs of ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18038EAC0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18038EB80 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewDismissalAnimationCo.c)
 *     ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x18038EBC0 (--_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180390500 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewInvocationAnimationC.c)
 *     ??_GSnapAssistViewInvocationAnimationCoordinator@@UEAAPEAXI@Z @ 0x180391330 (--_GSnapAssistViewInvocationAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     ??_GSnapAssistViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x180391810 (--_GSnapAssistViewDismissalAnimationCoordinator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB58 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

void __fastcall MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(
        MultitaskingViewAnimationCoordinatorBase *this)
{
  unsigned int i; // edi
  _DWORD *v3; // rcx
  volatile int *v4; // rdx
  volatile int *v5; // rdx
  __int64 v6; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  if ( *((_QWORD *)this + 10) )
  {
    for ( i = 0; i < *((_DWORD *)this + 17); ++i )
    {
      v3 = (_DWORD *)(*((_QWORD *)this + 10) + 32LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)(v3 + 4));
        ++*((_DWORD *)this + 18);
        --*((_DWORD *)this + 16);
      }
    }
    LocalFree(*((HLOCAL *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_DWORD *)this + 16) = 0;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((_DWORD **)this + 6, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((CSwitchThumbnailFactory **)this + 3, v5);
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
    *(_QWORD *)(v6 + 16) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
