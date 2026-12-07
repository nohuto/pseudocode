/*
 * XREFs of ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ??$?0V_lambda_8e2baa6321c0e677fbf35a51789757af_@@@?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@winrt@@QEAA@V_lambda_8e2baa6321c0e677fbf35a51789757af_@@@Z
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWallpaperWindow::RegisterWallpaperUpdated(CWallpaperWindow *this)
{
  __int64 v2; // rdi
  signed int v3; // eax
  __int64 v4; // r8
  signed int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rsi
  signed int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rbx
  signed int v12; // eax
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  __int128 *v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF
  const wchar_t *v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h] BYREF

  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(*((_QWORD *)this + 8) + 16LL),
    &v14);
  v2 = v14;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3, (unsigned int *)&v16, v4);
  }
  LODWORD(v16) = 0;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, (unsigned int *)&v16, v6);
  }
  v15 = 10000LL;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    &v14,
    &v15,
    v6);
  LODWORD(v20) = 5;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
    (__int64 **)(*((_QWORD *)this + 8) + 16LL),
    &v15,
    (unsigned int *)&v20);
  v7 = v14;
  v20 = 0LL;
  if ( v14 )
  {
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v14)(
      v14,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>,
      &v20);
  }
  *(_QWORD *)&v17 = 0xD00000001LL;
  v18 = L"RotationAngle";
  v16 = &v17;
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::ContainerVisual>::StartAnimation(
    (__int64 *)this + 11,
    &v16,
    &v20);
  if ( v20 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v20);
  }
  v8 = v15;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, (unsigned int *)&v16, v10);
  }
  winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>(
    &v20,
    *((_QWORD *)this + 1));
  v19 = 0LL;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v11 = v20;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 88LL))(v8, v20, &v19);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12, (unsigned int *)&v16, v13);
  }
  if ( v11 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v20);
  }
  winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v15);
  if ( v7 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v14);
  }
}
