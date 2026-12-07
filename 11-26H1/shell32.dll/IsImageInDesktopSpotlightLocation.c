/*
 * XREFs of ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=27
bool __fastcall IsImageInDesktopSpotlightLocation(unsigned __int16 *a1)
{
  bool v2; // r14
  __int64 v3; // rax
  char **v4; // r9
  char **v5; // rdx
  unsigned __int16 *v6; // r8
  unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  winrt::hstring *v9; // rax
  unsigned __int16 *v10; // rax
  char **v11; // r9
  char **v12; // rdx
  unsigned __int16 *v13; // r8
  unsigned __int16 *v14; // rdx
  char **v15; // r9
  char **v16; // rdx
  unsigned __int16 *v17; // r8
  unsigned __int16 *v18; // rdx
  unsigned __int64 v19; // rbx
  char **v20; // r8
  unsigned __int64 v21; // rdx
  char **v22; // rcx
  char **v24; // rax
  const unsigned __int16 *v25; // r8
  std::filesystem *v26; // rax
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r8
  std::filesystem *v29; // rcx
  char *v30; // rbx
  char *v31; // rdi
  char *v32; // rdx
  char *v33; // r8
  char **v34; // rdx
  char **v35; // r9
  char **v36; // rdx
  unsigned __int16 *v37; // r8
  unsigned __int16 *v38; // rdx
  char **v39; // rcx
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // r8
  std::filesystem *v42; // rcx
  char *v43; // rbx
  char *v44; // rdi
  char *v45; // rdx
  char *v46; // r8
  char **v47; // rdx
  char **v48; // r9
  char **v49; // rdx
  unsigned __int16 *v50; // r8
  unsigned __int16 *v51; // rdx
  char **v52; // rcx
  const unsigned __int16 *v53; // r8
  std::filesystem *v54; // rax
  const unsigned __int16 *v55; // r8
  std::filesystem *v56; // rax
  _QWORD *v57; // rax
  char **v58; // r9
  char **v59; // rdx
  unsigned __int16 *v60; // r8
  unsigned __int16 *v61; // rdx
  char **v62; // r8
  char **v63; // rcx
  BOOL v64; // edi
  __int64 v65[2]; // [rsp+30h] [rbp-D0h] BYREF
  char **v66; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v68; // [rsp+50h] [rbp-B0h] BYREF
  char *v69[3]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v70; // [rsp+70h] [rbp-90h]
  char *v71[4]; // [rsp+78h] [rbp-88h] BYREF
  char *v72[4]; // [rsp+98h] [rbp-68h] BYREF
  PWSTR ppszPath; // [rsp+B8h] [rbp-48h] BYREF
  char *v74[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v75; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v76; // [rsp+D8h] [rbp-28h]
  char **v77; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v78[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v79; // [rsp+F0h] [rbp-10h]
  const unsigned __int16 *v80; // [rsp+F8h] [rbp-8h]
  char *v81[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v82; // [rsp+110h] [rbp+10h]
  unsigned __int64 v83; // [rsp+118h] [rbp+18h]
  char *v84[2]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v85; // [rsp+130h] [rbp+30h]
  unsigned __int64 v86; // [rsp+138h] [rbp+38h]
  char *v87[2]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v88; // [rsp+150h] [rbp+50h]
  unsigned __int64 v89; // [rsp+158h] [rbp+58h]
  char *v90[2]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v91; // [rsp+170h] [rbp+70h]
  unsigned __int64 v92; // [rsp+178h] [rbp+78h]
  std::filesystem *v93[4]; // [rsp+180h] [rbp+80h] BYREF
  std::filesystem *v94[4]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( aComMicrosoftWi_1[48] )
  {
    abort();
  }
  v2 = 0;
  v78[0] = 1;
  v78[1] = 48;
  v80 = L"com.microsoft.windows.extension.desktopspotlight";
  v77 = (char **)v78;
  ppszPath = (PWSTR)&v77;
  v68 = (volatile signed __int32 *)&qword_1807285C8;
  _InterlockedIncrement64(&qword_1807285C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      v65,
      (__int64 *)&v77);
    _InterlockedDecrement64(&qword_1807285C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807285C8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      (__int64)a1,
      v65,
      (__int64 **)&ppszPath);
  }
  v3 = v65[0];
  if ( v65[0] )
  {
    std::wstring::wstring(v74, a1);
    if ( v76 <= 7 )
    {
      v4 = v74;
      v5 = v74;
    }
    else
    {
      v4 = (char **)v74[0];
      v5 = (char **)v74[0];
    }
    v6 = (unsigned __int16 *)v5 + v75;
    v7 = (unsigned __int16 *)v74;
    if ( v76 > 7 )
    {
      v7 = (unsigned __int16 *)v74[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v68,
      v7,
      v6,
      v4,
      _o_towlower);
    v9 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             v65,
                             &v68,
                             v8);
    v10 = (unsigned __int16 *)winrt::hstring::c_str(v9);
    std::wstring::wstring(v84, v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v68);
    if ( v86 <= 7 )
    {
      v11 = v84;
      v12 = v84;
    }
    else
    {
      v11 = (char **)v84[0];
      v12 = (char **)v84[0];
    }
    v13 = (unsigned __int16 *)v12 + v85;
    v14 = (unsigned __int16 *)v84;
    if ( v86 > 7 )
    {
      v14 = (unsigned __int16 *)v84[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v66,
      v14,
      v13,
      v11,
      _o_towlower);
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPath,
      0LL);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath) < 0 )
    {
      v64 = 0;
    }
    else
    {
      std::wstring::wstring(v81, ppszPath);
      if ( v83 <= 7 )
      {
        v15 = v81;
        v16 = v81;
      }
      else
      {
        v15 = (char **)v81[0];
        v16 = (char **)v81[0];
      }
      v17 = (unsigned __int16 *)v16 + v82;
      v18 = (unsigned __int16 *)v81;
      if ( v83 > 7 )
      {
        v18 = (unsigned __int16 *)v81[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v66,
        v18,
        v17,
        v15,
        _o_towlower);
      v19 = v82;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v74, 0LL);
      v20 = v81;
      if ( v83 > 7 )
      {
        v20 = (char **)v81[0];
      }
      v21 = v75;
      if ( v75 >= v19 )
      {
        v21 = v19;
      }
      v22 = v74;
      if ( v76 > 7 )
      {
        v22 = (char **)v74[0];
      }
      if ( (unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v22, v21, (__int64)v20, v82) )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_31:
        std::wstring::_Tidy_deallocate(v81);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&ppszPath);
        std::wstring::_Tidy_deallocate(v84);
        std::wstring::_Tidy_deallocate(v74);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v65);
        return 0;
      }
      v24 = v74;
      if ( v76 > 7 )
      {
        v24 = (char **)v74[0];
      }
      v66 = v24;
      v67 = v75;
      std::wstring::wstring(v71, (__int64)&v66);
      v26 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v71, v72, v25);
      std::filesystem::path::parent_path(v26, v93, v27);
      std::wstring::_Tidy_deallocate(v72);
      std::wstring::_Tidy_deallocate(v71);
      v29 = (std::filesystem *)v93;
      if ( v93[3] > (std::filesystem *)7 )
      {
        v29 = v93[0];
      }
      v30 = (char *)v29 + 2 * (__int64)v93[2];
      v31 = v30;
      if ( std::filesystem::_Find_relative_path(v29, v30, v28) != (const unsigned __int16 *)v30 )
      {
        do
        {
          if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v31 - 1)) )
          {
            break;
          }
          v31 = v32;
        }
        while ( v33 != v32 );
      }
      v66 = (char **)v31;
      v67 = (v30 - v31) >> 1;
      std::wstring::wstring(v69, (__int64)&v66);
      v34 = v69;
      if ( v70 > 7 )
      {
        v34 = (char **)v69[0];
      }
      std::wstring::wstring(v87, v34);
      std::wstring::_Tidy_deallocate(v69);
      if ( v89 <= 7 )
      {
        v35 = v87;
        v36 = v87;
      }
      else
      {
        v35 = (char **)v87[0];
        v36 = (char **)v87[0];
      }
      v37 = (unsigned __int16 *)v36 + v88;
      v38 = (unsigned __int16 *)v87;
      if ( v89 > 7 )
      {
        v38 = (unsigned __int16 *)v87[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v66,
        v38,
        v37,
        v35,
        _o_towlower);
      v39 = v87;
      if ( v89 > 7 )
      {
        v39 = (char **)v87[0];
      }
      if ( (unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>(
                           (__int64)v39,
                           v88,
                           (__int64)L"irisservice",
                           0xBuLL) )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_50:
        std::wstring::_Tidy_deallocate(v87);
        std::wstring::_Tidy_deallocate((char **)v93);
        goto LABEL_31;
      }
      std::filesystem::path::parent_path((std::filesystem *)v93, v94, v40);
      v42 = (std::filesystem *)v94;
      if ( v94[3] > (std::filesystem *)7 )
      {
        v42 = v94[0];
      }
      v43 = (char *)v42 + 2 * (__int64)v94[2];
      v44 = v43;
      if ( std::filesystem::_Find_relative_path(v42, v43, v41) != (const unsigned __int16 *)v43 )
      {
        do
        {
          if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v44 - 1)) )
          {
            break;
          }
          v44 = v45;
        }
        while ( v46 != v45 );
      }
      v66 = (char **)v44;
      v67 = (v43 - v44) >> 1;
      std::wstring::wstring(v69, (__int64)&v66);
      v47 = v69;
      if ( v70 > 7 )
      {
        v47 = (char **)v69[0];
      }
      std::wstring::wstring(v90, v47);
      std::wstring::_Tidy_deallocate(v69);
      if ( v92 <= 7 )
      {
        v48 = v90;
        v49 = v90;
      }
      else
      {
        v48 = (char **)v90[0];
        v49 = (char **)v90[0];
      }
      v50 = (unsigned __int16 *)v49 + v91;
      v51 = (unsigned __int16 *)v90;
      if ( v92 > 7 )
      {
        v51 = (unsigned __int16 *)v90[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v66,
        v51,
        v50,
        v48,
        _o_towlower);
      v52 = v90;
      if ( v92 > 7 )
      {
        v52 = (char **)v90[0];
      }
      if ( (unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>(
                           (__int64)v52,
                           v91,
                           (__int64)L"microsoft",
                           9uLL) )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate(v90);
        std::wstring::_Tidy_deallocate((char **)v94);
        goto LABEL_50;
      }
      v54 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v94, v69, v53);
      v56 = (std::filesystem *)std::filesystem::path::parent_path(v54, v71, v55);
      v57 = std::filesystem::path::filename(v56, v72);
      if ( v57[3] > 7uLL )
      {
        v57 = (_QWORD *)*v57;
      }
      std::wstring::wstring(&v77, v57);
      std::wstring::_Tidy_deallocate(v72);
      std::wstring::_Tidy_deallocate(v71);
      std::wstring::_Tidy_deallocate(v69);
      if ( (unsigned __int64)v80 <= 7 )
      {
        v58 = (char **)&v77;
        v59 = (char **)&v77;
      }
      else
      {
        v58 = v77;
        v59 = v77;
      }
      v60 = (unsigned __int16 *)v59 + v79;
      v61 = (unsigned __int16 *)&v77;
      if ( (unsigned __int64)v80 > 7 )
      {
        v61 = (unsigned __int16 *)v77;
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v66,
        v61,
        v60,
        v58,
        _o_towlower);
      v62 = v84;
      if ( v86 > 7 )
      {
        v62 = (char **)v84[0];
      }
      v63 = (char **)&v77;
      if ( (unsigned __int64)v80 > 7 )
      {
        v63 = v77;
      }
      v2 = (unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v63, v79, (__int64)v62, v85) == 0;
      std::wstring::_Tidy_deallocate((char **)&v77);
      std::wstring::_Tidy_deallocate(v90);
      std::wstring::_Tidy_deallocate((char **)v94);
      std::wstring::_Tidy_deallocate(v87);
      std::wstring::_Tidy_deallocate((char **)v93);
      std::wstring::_Tidy_deallocate(v81);
      v64 = v2;
    }
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
    }
    std::wstring::_Tidy_deallocate(v84);
    std::wstring::_Tidy_deallocate(v74);
    v3 = v65[0];
  }
  else
  {
    v64 = 0;
  }
  if ( v3 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v65);
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v64, a1);
  return v2;
}
