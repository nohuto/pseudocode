/*
 * XREFs of ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1802171A4
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 * Callees:
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x1800F2434 (-Duration@-$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Compositi.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D1B18 (-CreateScalarKeyFrameAnimation@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composi.c)
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z @ 0x1801F0B28 (-CreateScopedBatch@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wind.c)
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x1802173B0 (-StartAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition.c)
 *     ??$?0V_lambda_8e2baa6321c0e677fbf35a51789757af_@@@?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@winrt@@QEAA@V_lambda_8e2baa6321c0e677fbf35a51789757af_@@@Z @ 0x180217478 (--$-0V_lambda_8e2baa6321c0e677fbf35a51789757af_@@@-$TypedEventHandler@UIInspectable@Foundation@W.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWallpaperWindow::RegisterWallpaperUpdated(CWallpaperWindow *this)
{
  __int64 v2; // rdi
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h] BYREF
  __int128 *v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF
  const wchar_t *v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h] BYREF

  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(*((_QWORD *)this + 8) + 16LL),
    &v10);
  v2 = v10;
  LODWORD(v12) = 0;
  v13 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
  if ( v3 < 0 )
    winrt::throw_hresult((unsigned int)v3, &v12);
  LODWORD(v12) = 0;
  v13 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v12);
  v11 = 10000LL;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    &v10,
    &v11);
  LODWORD(v16) = 5;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
    (__int64 **)(*((_QWORD *)this + 8) + 16LL),
    &v11,
    (unsigned int *)&v16);
  v5 = v10;
  v16 = 0LL;
  if ( v10 )
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v10)(
      v10,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>,
      &v16);
  *(_QWORD *)&v13 = 0xD00000001LL;
  v14 = L"RotationAngle";
  v12 = &v13;
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::ContainerVisual>::StartAnimation(
    (char *)this + 88,
    &v12,
    &v16);
  if ( v16 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v16);
  v6 = v11;
  LODWORD(v12) = 0;
  v13 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7, &v12);
  winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>(
    &v16,
    *((_QWORD *)this + 1));
  v15 = 0LL;
  LODWORD(v12) = 0;
  v13 = 0LL;
  v8 = v16;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 88LL))(v6, v16, &v15);
  if ( v9 < 0 )
    winrt::throw_hresult((unsigned int)v9, &v12);
  if ( v8 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v16);
  winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v11);
  if ( v5 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v10);
}
