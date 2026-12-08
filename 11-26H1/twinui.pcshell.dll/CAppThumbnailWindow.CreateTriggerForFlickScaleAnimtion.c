/*
 * XREFs of ?CreateTriggerForFlickScaleAnimtion@CAppThumbnailWindow@@AEAA?AUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@AEBUhstring@7@0M@Z
 * Callers:
 *     ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 * Callees:
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateAnimationTriggerValuePartner@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@AEBUICompositionAnimationBase@7893@@Z
 *     ?CreateSpringScalarAnimation@?$consume_Windows_UI_Composition_ICompositor4@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitialValueExpressions@?$consume_Windows_UI_Composition_ICompositionAnimation3@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?OnSearchActivated@?$consume_Windows_UI_Xaml_IApplicationOverrides@UIApplicationOverrides@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSearchActivatedEventArgs@Activation@ApplicationModel@Windows@3@@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?SetScalarParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 (__fastcall ***__fastcall CAppThumbnailWindow::CreateTriggerForFlickScaleAnimtion(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 *a3,
        __int64 *a4,
        __int64 a5))(_QWORD, void *, __int64 *)
{
  __int64 (__fastcall ****v9)(_QWORD, void *, __int64 *); // r14
  __int64 v10; // rdx
  __int64 **v11; // rbx
  __int64 v12; // r8
  __int64 **v13; // rbx
  __int64 v14; // r8
  __int64 **v15; // rbx
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // rcx
  __int64 **v17; // rbx
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // rcx
  __int64 v20[4]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21[5]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+40h] BYREF
  struct IUnknown v23; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+58h] BYREF

  v23.lpVtbl = (IUnknownVtbl *)a2;
  v9 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 384);
  winrt::impl::consume_Windows_UI_Composition_ICompositor4<winrt::Windows::UI::Composition::Compositor>::CreateSpringScalarAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 384),
    &v23);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"operation");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    &v23,
    v20,
    (_QWORD *)(a1 + 464));
  v22 = 250000LL;
  winrt::impl::consume_Windows_UI_Xaml_IApplicationOverrides<winrt::Windows::UI::Xaml::IApplicationOverrides>::OnSearchActivated(
    (__int64 *)&v23,
    &v22);
  winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
    &v23,
    v10);
  v11 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                      &v23,
                      &v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"operation.Velocity.X * growthRate");
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"InitialVelocity");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    v11,
    v21,
    v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"growthRate");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    &v23,
    v21,
    v12);
  v13 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                      &v23,
                      &v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"finalScaleFactor");
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"FinalValue");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    v13,
    v20,
    v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"finalScaleFactor");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    &v23,
    v21,
    v14);
  if ( *a3 )
  {
    v15 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                        &v23,
                        &v24);
    v21[0] = *(_QWORD *)winrt::operator+((volatile signed __int32 *)&v22, L"m_compPropertySet.", a3);
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"InitialValue");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      v15,
      v20,
      v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    v16 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392);
    v22 = 0LL;
    if ( v16 )
    {
      (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v22);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"m_compPropertySet");
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
      &v23,
      v21,
      &v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  }
  else
  {
    v17 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                        &v23,
                        &v22);
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"1.0f");
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"InitialValue");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      v17,
      v20,
      v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  }
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal>(v9, &v25);
  if ( v23.lpVtbl )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, __int64 *))v23.lpVtbl->QueryInterface)(
      v23.lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>,
      &v22);
    v24 = v22;
  }
  else
  {
    v24 = 0LL;
  }
  v18 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392);
  v22 = 0LL;
  if ( v18 )
  {
    (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v22);
  }
  v21[0] = *a4;
  winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateAnimationTriggerValuePartner(
    &v25,
    a2,
    v21,
    &v22,
    &v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  return a2;
}
