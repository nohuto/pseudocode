/*
 * XREFs of ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0U?$IVector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@?$iterable@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@param@winrt@@QEAA@AEBU?$IVector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@2@@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUMenuItem@UI@WindowsUdk@winrt@@QEAU1234@AEAV?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@0@@Z
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$single_threaded_vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@winrt@@YA?AU?$IVector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@@Z
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$iterable@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@param@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?CreateTriggerForFlickScaleAnimtion@CAppThumbnailWindow@@AEAA?AUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@AEBUhstring@7@0M@Z
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?ThumbnailFactory@?$consume_Windows_Internal_ComposableShell_Multitasking_IRootSwitchItem@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIThumbnailFactory@Multitasking@ComposableShell@Internal@Windows@3@@Z
 *     ?TriggerFired@?$consume_Windows_UI_Composition_Internal_ICompositionAnimationTriggerPartner@UICompositionAnimationTriggerPartner@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UCompositionAnimationTriggerPartner@Internal@Composition@UI@Windows@winrt@@UCompositionAnimationTriggerPartnerFiredEventArgs@23456@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_8ee7d66042e48d98bb41283a1a194426___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs_::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs___lambda_1eb6a82a767233cf7e0055483e0b161a___
 */

// Hidden C++ exception states: #wind=13
void __fastcall CAppThumbnailWindow::SetupFlickScaleFactorAnimations(CAppThumbnailWindow *this, char a2)
{
  __int64 **v4; // rsi
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v5; // rbx
  float v6; // xmm7_4
  __int64 *TriggerForFlickScaleAnimtion; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *PackagesForUser; // rax
  __int64 v11; // [rsp+28h] [rbp-59h]
  __int64 v12; // [rsp+28h] [rbp-59h]
  __int64 v13; // [rsp+28h] [rbp-59h]
  __int64 *v14; // [rsp+38h] [rbp-49h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-41h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v16[2]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v17; // [rsp+58h] [rbp-29h]
  __int64 v18[2]; // [rsp+68h] [rbp-19h] BYREF
  char v19; // [rsp+78h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp+7h] BYREF
  std::_Ref_count_base *v21; // [rsp+90h] [rbp+Fh]
  void (__fastcall ***v22)(_QWORD, __int64 *, __int64 *); // [rsp+E8h] [rbp+67h] BYREF
  unsigned int v23; // [rsp+F0h] [rbp+6Fh] BYREF
  volatile signed __int32 *v24; // [rsp+F8h] [rbp+77h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+100h] [rbp+7Fh] BYREF

  v4 = (__int64 **)((char *)this + 384);
  v23 = 1;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
    (__int64 **)this + 48,
    &v15,
    &v23);
  std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>(&v20, this);
  std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>(v16, &v20);
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_8ee7d66042e48d98bb41283a1a194426___(
    &v22,
    v16);
  winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
    &v15,
    &v24,
    (__int64 *)&v22);
  if ( v22 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
  }
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  winrt::single_threaded_vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner,std::allocator<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>>(
    (unsigned __int64 *)&v22,
    (__int64 *)v16);
  v5 = v16[0];
  if ( v16[0] )
  {
    std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::MenuItem>>(v16[0], v16[1]);
    std::_Deallocate<16>(v5, (struct std::nothrow_t *)((v17 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  if ( *((_BYTE *)this + 170) )
  {
    v6 = FLOAT_1_0526316;
  }
  else
  {
    v6 = FLOAT_1_0;
  }
  winrt::hstring::hstring((winrt::hstring *)&v25, L"flickScaleFactorSecondApp");
  winrt::hstring::hstring((winrt::hstring *)&v24, L"scaleFactorSecondApp");
  *(float *)&v11 = v6;
  TriggerForFlickScaleAnimtion = (__int64 *)CAppThumbnailWindow::CreateTriggerForFlickScaleAnimtion(
                                              (__int64)this,
                                              (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))&v14,
                                              (__int64 *)&v24,
                                              (__int64 *)&v25,
                                              v11);
  winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IRootSwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem>::ThumbnailFactory(
    (__int64 *)&v22,
    TriggerForFlickScaleAnimtion);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
  winrt::hstring::hstring((winrt::hstring *)&v25, L"flickScaleFactorFirstApp");
  winrt::hstring::hstring((winrt::hstring *)&v24, L"scaleFactorFirstApp");
  *(float *)&v12 = FLOAT_1_0526316;
  v8 = (__int64 *)CAppThumbnailWindow::CreateTriggerForFlickScaleAnimtion(
                    (__int64)this,
                    (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))&v14,
                    (__int64 *)&v24,
                    (__int64 *)&v25,
                    v12);
  winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IRootSwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem>::ThumbnailFactory(
    (__int64 *)&v22,
    v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
  winrt::hstring::hstring((winrt::hstring *)&v25, L"flickScaleFactorRemainingApps");
  winrt::hstring::hstring((winrt::hstring *)&v24, &pvData);
  *(float *)&v13 = FLOAT_1_0526316;
  v9 = (__int64 *)CAppThumbnailWindow::CreateTriggerForFlickScaleAnimtion(
                    (__int64)this,
                    (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))&v14,
                    (__int64 *)&v24,
                    (__int64 *)&v25,
                    v13);
  winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IRootSwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem>::ThumbnailFactory(
    (__int64 *)&v22,
    v9);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"operation.Ended");
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    v4,
    &v25,
    v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"operation");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    &v25,
    v16,
    (_QWORD *)this + 58);
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v4,
    &v14);
  winrt::param::iterable<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::iterable<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>(
    (__int64)v18,
    &v22);
  PackagesForUser = winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                      &v14,
                      &v24,
                      &v25,
                      v18);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 60, PackagesForUser);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  winrt::param::iterable<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::~iterable<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>((__int64)v18);
  std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>(v18, &v20);
  v19 = a2;
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs_::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs___lambda_1eb6a82a767233cf7e0055483e0b161a___(
    &v24,
    (__int64)v18);
  *((_QWORD *)this + 59) = *winrt::impl::consume_Windows_UI_Composition_Internal_ICompositionAnimationTriggerPartner<winrt::Windows::UI::Composition::Internal::ICompositionAnimationTriggerPartner>::TriggerFired(
                              (__int64 **)this + 60,
                              v16,
                              (__int64 *)&v24);
  if ( v24 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v24);
  }
  winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  if ( v21 )
  {
    std::_Ref_count_base::_Decwref(v21);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
}
