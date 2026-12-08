/*
 * XREFs of ?PlayThreeFingerDownKeyframeAnimation@CAppThumbnailWindow@@IEAAJXZ
 * Callers:
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreatePropertySet@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateThreeFingerScaleAnimation@CAppThumbnailWindow@@IEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@MAEBUhstring@6@@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?SetHost@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel@UITaskGroupDataModel@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUITaskGroupHost@TaskGroups@Shell@Internal@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppThumbnailWindow::PlayThreeFingerDownKeyframeAnimation(CAppThumbnailWindow *this)
{
  __int64 v2; // r8
  struct IUnknown *v3; // rax
  __int64 v4; // r8
  struct IUnknown *v5; // rax
  char *v6; // rdi
  void (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  __int64 v9; // r8
  void (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v11)(_QWORD, void *, __int64 *); // rcx
  __int64 v12; // rcx
  void (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF
  void (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v20; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    winrt::hstring::hstring((winrt::hstring *)&v20, L"Scale");
    CAppThumbnailWindow::CreateThreeFingerScaleAnimation((__int64)this, &v19, v2);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    v3 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreatePropertySet(
                              (__int64 **)this + 48,
                              &v18);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 50, v3);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"ThumbnailScale");
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
      (__int64 *)this + 50,
      v16,
      v4);
    v18 = 0LL;
    if ( v19 )
    {
      (**v19)(v19, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v18);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"ThumbnailScale");
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 50,
      v16,
      &v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v16,
      L"Matrix4x4.CreateFromScale(Vector3(m_dragScalePropertySet.ThumbnailScale, m_dragScalePropertySet.ThumbnailScale, 0.0f))");
    v5 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
                              (__int64 **)this + 48,
                              &v18,
                              v16);
    v6 = (char *)this + 536;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 67, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    v7 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)this + 50);
    v18 = 0LL;
    if ( v7 )
    {
      (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v18);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"m_dragScalePropertySet");
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 67,
      v16,
      &v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    v8 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v6;
    v18 = 0LL;
    if ( v8 )
    {
      (**v8)(v8, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v18);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"TransformMatrix");
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 51,
      v16,
      &v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
      1u,
      v9);
    if ( CAppThumbnailWindow::HasSwitchAnimationVisuals(this) )
    {
      v10 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v6;
      v18 = 0LL;
      if ( v10 )
      {
        (**v10)(v10, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v18);
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"TransformMatrix");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 53,
        v16,
        &v18);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
      v11 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v6;
      v18 = 0LL;
      if ( v11 )
      {
        (**v11)(v11, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v18);
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"TransformMatrix");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 55,
        v16,
        &v18);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
      if ( !(unsigned int)IsGamingFullScreenExperienceActive(v12) )
      {
        v13 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v6;
        v18 = 0LL;
        if ( v13 )
        {
          (**v13)(v13, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v18);
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"TransformMatrix");
        winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 57,
          v16,
          &v18);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
        *((_BYTE *)this + 170) = 1;
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x346,
                     (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
                     v14);
    return (unsigned int)v18;
  }
  return result;
}
