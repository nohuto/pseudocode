/*
 * XREFs of ?StartDismissAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 * Callers:
 *     ?Dismiss@TouchEdgeGripperWindow@@QEAAX_N@Z
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?GetElementVisual@ElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@SA@AEBUUIElement@3456@@Z
 *     ?GripperDismissAnimationStarted@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?StartAnimation@?$consume_Windows_UI_Xaml_IUIElement9@UUIElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall TouchEdgeGripperWindow::StartDismissAnimation(TouchEdgeGripperWindow *this)
{
  void (__fastcall ***v2)(_QWORD, void *, TouchEdgeGripperWindow **); // rcx
  const struct winrt::Windows::UI::Xaml::UIElement *ElementVisual; // rax
  __int64 *v4; // rax
  TouchEdgeGripperWindow *v5; // rax
  TouchEdgeGripperWindow **v6; // rdx
  __int64 v7; // r8
  TouchEdgeGripperWindow *v8; // rcx
  void (__fastcall ***v9)(_QWORD, void *, TouchEdgeGripperWindow ***); // rcx
  __int64 v10; // rcx
  TouchEdgeGripperWindow **v11; // [rsp+20h] [rbp-40h] BYREF
  TouchEdgeGripperWindow *v12; // [rsp+28h] [rbp-38h] BYREF
  TouchEdgeGripperWindow *v13; // [rsp+30h] [rbp-30h]
  __int64 *v14; // [rsp+38h] [rbp-28h] BYREF
  char v15[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  TouchEdgeGripperWindow *v17; // [rsp+50h] [rbp-10h] BYREF

  v2 = (void (__fastcall ***)(_QWORD, void *, TouchEdgeGripperWindow **))*((_QWORD *)this + 15);
  if ( v2 )
  {
    v17 = 0LL;
    (**v2)(v2, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IUIElement>, &v17);
    v12 = v17;
  }
  else
  {
    v12 = 0LL;
  }
  ElementVisual = winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview::GetElementVisual(
                    (const struct winrt::Windows::UI::Xaml::UIElement *)v15,
                    (__int64 *)&v12);
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))ElementVisual,
    &v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  LODWORD(v17) = 1;
  v4 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
         &v14,
         &v11,
         (unsigned int *)&v17);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 19, v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  v13 = 0LL;
  v5 = 0LL;
  if ( this )
  {
    v13 = this;
    winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef((__int64)this);
    v5 = this;
  }
  v13 = 0LL;
  v17 = v5;
  v11 = &v17;
  v11 = (TouchEdgeGripperWindow **)operator new(24LL);
  winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)(v11 + 1));
  v8 = v17;
  v17 = 0LL;
  v6[2] = v8;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v6 = (TouchEdgeGripperWindow *)off_18079B108;
  v11 = v6;
  if ( v17 )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
      (_QWORD **)&v17,
      (__int64)v6,
      v7);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
    (__int64 **)this + 19,
    &v16,
    (__int64 *)&v11);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  v9 = (void (__fastcall ***)(_QWORD, void *, TouchEdgeGripperWindow ***))*((_QWORD *)this + 18);
  if ( v9 )
  {
    v11 = 0LL;
    (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v11);
    v17 = (TouchEdgeGripperWindow *)v11;
  }
  else
  {
    v17 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 15,
    &v17);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  TouchEdgeGestureTelemetry::GripperDismissAnimationStarted(v10);
  winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)this + 19);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
}
