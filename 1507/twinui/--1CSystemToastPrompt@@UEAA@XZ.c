/*
 * XREFs of ??1CSystemToastPrompt@@UEAA@XZ @ 0x1803ABC40
 * Callers:
 *     ??_ECSystemToastPrompt@@UEAAPEAXI@Z @ 0x1803ABD00 (--_ECSystemToastPrompt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1803AC0B0 (-Hide@CSystemToastPrompt@@UEAAJXZ.c)
 */

void __fastcall CSystemToastPrompt::~CSystemToastPrompt(CSystemToastPrompt *this)
{
  *(_QWORD *)this = &CSystemToastPrompt::`vftable'{for `ISystemToastPrompt'};
  *((_QWORD *)this + 1) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CSystemToastPrompt::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_QWORD *)this + 3) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,Microsoft::WRL::Details::Nil>,1,0>'};
  CSystemToastPrompt::Hide(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 7);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
}
