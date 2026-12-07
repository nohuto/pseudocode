/*
 * XREFs of ?CreateOpacityAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@_N@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall CAppThumbnailWindow::CreateOpacityAnimation(__int64 a1, _QWORD *a2, char a3)
{
  __int64 **v5; // rsi
  const unsigned __int16 *v6; // rdx
  void (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  __int64 v10[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v11[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+90h] [rbp+20h] BYREF
  _QWORD *v13; // [rsp+98h] [rbp+28h]
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+A8h] [rbp+38h] BYREF

  v13 = a2;
  v5 = (__int64 **)(a1 + 384);
  v6 = L"m_compPropertySet.isDraggingRight ? 0.0f : 1.0f";
  if ( !a3 )
  {
    v6 = L"m_compPropertySet.isDraggingRight ? 1.0f : 0.0f";
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, v6);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    v5,
    &v14,
    v10);
  v7 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392);
  v12 = 0LL;
  if ( v7 )
  {
    (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v12);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"m_compPropertySet");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
    &v14,
    v11,
    &v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  v12 = 0LL;
  if ( v14 )
  {
    (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v12);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"opacityState");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392),
    v11,
    &v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"m_compPropertySet.opacityState");
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    v5,
    a2,
    v11);
  v8 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392);
  v12 = 0LL;
  if ( v8 )
  {
    (**v8)(v8, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v12);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"m_compPropertySet");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v11,
    &v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  return a2;
}
