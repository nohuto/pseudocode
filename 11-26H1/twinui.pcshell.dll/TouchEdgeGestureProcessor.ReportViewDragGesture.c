/*
 * XREFs of ?ReportViewDragGesture@TouchEdgeGestureProcessor@@QEAAXAEBW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUShellViewGestureReportedArgs@3456@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs___lambda_81777c60ccc5db889236df1644364211___::Invoke
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetTaskbarEdgeLocation@TouchEdgeGestureProcessor@@AEBA?AW4EdgeLocation@Animations@Shell@Internal@Windows@winrt@@XZ
 *     ?IsBottomGesture@TouchEdgeGestureProcessor@@AEBA_NAEBUPoint@Foundation@Windows@winrt@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchEdgeGestureProcessor::ReportViewDragGesture(
        __int64 **this,
        const enum winrt::WindowsUdk::UI::Shell::ShellView *a2,
        const struct winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs *a3)
{
  __int64 v6; // rcx
  signed int v7; // eax
  unsigned int TaskbarEdgeLocation; // edi
  __int64 *v9; // rbx
  __int64 v10; // rcx
  signed int v11; // eax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  signed int v14; // eax
  unsigned int v15[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h]
  unsigned int v18; // [rsp+68h] [rbp-18h] BYREF
  __int128 v19; // [rsp+70h] [rbp-10h]
  signed int v20; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+40h] BYREF
  struct IUnknown v23; // [rsp+C8h] [rbp+48h] BYREF

  v21 = 0LL;
  v6 = *(_QWORD *)a3;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v21);
  winrt::check_hresult(&v20, v7, (unsigned int *)&v16);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    TaskbarEdgeLocation = TouchEdgeGestureProcessor::GetTaskbarEdgeLocation((__int64)this);
  }
  else
  {
    TaskbarEdgeLocation = 4
                        - TouchEdgeGestureProcessor::IsBottomGesture(
                            (TouchEdgeGestureProcessor *)this,
                            (const struct winrt::Windows::Foundation::Point *)&v21);
  }
  v9 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
         this + 14,
         &v23);
  v22 = 0LL;
  v10 = *(_QWORD *)a3;
  v15[0] = 0;
  *(_OWORD *)&v15[2] = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v22);
  winrt::check_hresult(&v20, v11, v15);
  v12 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
          &v22,
          &v16);
  v13 = *v9;
  v18 = 0;
  v19 = 0LL;
  *(_OWORD *)v15 = *(_OWORD *)v12;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, __int64))(*(_QWORD *)v13 + 56LL))(
          v13,
          TaskbarEdgeLocation,
          *(unsigned int *)a2,
          v15,
          v21);
  winrt::check_hresult(&v20, v14, &v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
}
