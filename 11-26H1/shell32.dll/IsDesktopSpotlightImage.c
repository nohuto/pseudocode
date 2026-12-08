/*
 * XREFs of ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?GetWallpaperAttributes@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11
unsigned __int8 __fastcall IsDesktopSpotlightImage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rdi
  int v2; // r14d
  unsigned __int8 v3; // bl
  const char *v4; // r9
  __int64 v5; // rcx
  unsigned __int16 **v6; // rax
  _WORD *v7; // r9
  unsigned __int16 *v8; // rdx
  unsigned int v9; // r15d
  unsigned int i; // esi
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  const unsigned __int16 *v14; // r8
  std::filesystem *v15; // rax
  const unsigned __int16 *v16; // r8
  _QWORD *v17; // rax
  unsigned __int16 **v18; // rax
  _WORD *v19; // r9
  unsigned __int16 *v20; // rdx
  __int64 v21; // rdx
  char v23; // [rsp+30h] [rbp-138h]
  unsigned int v25; // [rsp+34h] [rbp-134h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-130h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-120h]
  _QWORD v29[3]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v30; // [rsp+68h] [rbp-100h] BYREF
  __int64 v31; // [rsp+70h] [rbp-F8h] BYREF
  char *v32[4]; // [rsp+78h] [rbp-F0h] BYREF
  char *v33[4]; // [rsp+98h] [rbp-D0h] BYREF
  char *v34[4]; // [rsp+B8h] [rbp-B0h] BYREF
  volatile signed __int32 *v35; // [rsp+D8h] [rbp-90h] BYREF
  char *v36[4]; // [rsp+E0h] [rbp-88h] BYREF
  char *v37[4]; // [rsp+100h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    v1 = a1;
    v28 = a1;
    v2 = 0;
    v25 = 0;
    v3 = 0;
    v23 = 0;
    if ( IsDesktopSpotlightDefaultImage(a1) || IsImageInDesktopSpotlightLocation(v1) || IsDesktopSpotlightOEMImage(v1) )
    {
      v3 = 1;
      v23 = 1;
    }
    else if ( IsDesktopSpotlightEnabled(v5) )
    {
      std::wstring::wstring(v37, v1);
      v6 = (unsigned __int16 **)std::wstring::end(v37, &v26);
      v8 = (unsigned __int16 *)v37;
      if ( v37[3] > (char *)7 )
      {
        v8 = (unsigned __int16 *)v37[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v35,
        v8,
        *v6,
        v7,
        _o_towlower);
      GetDesktopSpotlightExtension((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v27);
      v9 = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount((__int64 *)&v27);
      for ( i = 0; i < v9; ++i )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
          &v27,
          &v26,
          i);
        v25 = 0;
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
               &v26,
               &v25) )
        {
          v25 = 0;
          winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
            (__int64 *)&v26,
            &v35,
            &v25);
          v11 = winrt::hstring::c_str((winrt::hstring *)&v35);
          DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage Landscape=(%ws)", v11);
          v12 = winrt::hstring::c_str((winrt::hstring *)&v35);
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( v12[v13] );
          v29[0] = v12;
          v29[1] = v13;
          std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v32, (__int64)v29);
          v15 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v32, v34, v14);
          v17 = std::filesystem::path::parent_path(v15, v33, v16);
          if ( v17[3] > 7uLL )
          {
            v17 = (_QWORD *)*v17;
          }
          std::wstring::wstring(v36, v17);
          std::wstring::_Tidy_deallocate(v33);
          std::wstring::_Tidy_deallocate(v34);
          std::wstring::_Tidy_deallocate(v32);
          v18 = (unsigned __int16 **)std::wstring::end(v36, &v30);
          v20 = (unsigned __int16 *)v36;
          if ( v36[3] > (char *)7 )
          {
            v20 = (unsigned __int16 *)v36[0];
          }
          std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
            &v31,
            v20,
            *v18,
            v19,
            _o_towlower);
          if ( !(unsigned int)std::wstring::compare((__int64)v37, v21, (unsigned __int64)v36[2], v36) )
          {
            v3 = 1;
            v23 = 1;
            std::wstring::_Tidy_deallocate(v36);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
            break;
          }
          v3 = 0;
          v23 = 0;
          v2 |= 1u;
          std::wstring::_Tidy_deallocate(v36);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
        }
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v27);
      std::wstring::_Tidy_deallocate(v37);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1A6,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      v4);
    v3 = v23;
    v1 = v28;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage(%ws)=%d", v1, v3);
  return v3;
}
