/*
 * XREFs of ??0DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA@AEBUDisplayRegion@WindowManagement@UI@56@@Z
 * Callers:
 *     ??$create_and_initialize@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEBUDisplayRegion@WindowManagement@UI@67@@impl@winrt@@YAPEAUDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@1@AEBUDisplayRegion@WindowManagement@UI@71@@Z
 * Callees:
 *     ??$capture@UImmersiveShellThreadDispatcher@SnapComponent@Shell@Internal@Windows@winrt@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBUguid@6@@winrt@@YA?AUImmersiveShellThreadDispatcher@SnapComponent@Shell@Internal@Windows@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@AEBUguid@0@@Z
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@V?$tuple@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@USnapLayoutManagerExtension@PlatformExtensions@3456@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$root_implements_composable_inner@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@$00@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?WorkAreaOffset@?$consume_Windows_UI_WindowManagement_IDisplayRegion@UIDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WorkAreaSize@?$consume_Windows_UI_WindowManagement_IDisplayRegion@UIDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager *__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::DesktopSnapLayoutManager(
        winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager *this,
        const struct winrt::Windows::UI::WindowManagement::DisplayRegion *a2)
{
  __int64 *v4; // rax
  struct IUnknown *v5; // rax
  int *v6; // rbx
  _DWORD *v7; // rax
  int v8; // xmm0_4
  int v9; // xmm1_4
  int v10; // xmm2_4
  __int64 v12[2]; // [rsp+20h] [rbp-30h] BYREF
  GUID v13; // [rsp+30h] [rbp-20h] BYREF

  v12[1] = (__int64)this;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,std::tuple<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager,winrt::Windows::Internal::Shell::PlatformExtensions::SnapLayoutManagerExtension>>::producers_base<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,std::tuple<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager,winrt::Windows::Internal::Shell::PlatformExtensions::SnapLayoutManagerExtension>>((_QWORD *)this + 5);
  *((_QWORD *)this + 1) = 0LL;
  winrt::impl::root_implements_composable_inner<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,1>::root_implements_composable_inner<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,1>((_QWORD *)this + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)this + 4, 1LL);
  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager>::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)this + 8);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 1;
  v13 = CLSID_ImmersiveShell;
  v4 = winrt::create_instance<IServiceProvider>(v12, (__int64)&v13);
  winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=((IUnknownVtbl *)((char *)this + 56), v4);
  if ( v12[0] )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v12);
  }
  v12[0] = *((_QWORD *)this + 7);
  v5 = (struct IUnknown *)winrt::capture<winrt::Windows::Internal::Shell::SnapComponent::ImmersiveShellThreadDispatcher,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,winrt::guid const &>(
                            &v13,
                            (__int64 (__fastcall *)(__int64, __int64, __int128 *, __int64 *))IUnknown_QueryService,
                            v12,
                            (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcher>);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 11, v5);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  v6 = (int *)winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaSize(
                (__int64 *)a2,
                &v13);
  v7 = winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaOffset(
         (__int64 *)a2,
         v12);
  v8 = v7[1];
  v9 = *v6;
  v10 = v6[1];
  *((_DWORD *)this + 18) = *v7;
  *((_DWORD *)this + 19) = v8;
  *((_DWORD *)this + 20) = v9;
  *((_DWORD *)this + 21) = v10;
  return this;
}
