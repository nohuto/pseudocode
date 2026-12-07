/*
 * XREFs of ?GetWallpaper@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetWallpaperInternal@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop::GetWallpaper(CVirtualDesktop *this, HSTRING *a2, __int64 a3, __int64 a4)
{
  HSTRING *v4; // r14
  CVirtualDesktop *v5; // rsi
  CVirtualDesktop *v6; // r15
  int v7; // eax
  unsigned int v8; // edi
  int v10; // eax
  int WallpaperInternal; // eax
  char v12[4]; // [rsp+20h] [rbp-278h] BYREF
  int v13; // [rsp+24h] [rbp-274h] BYREF
  int v14; // [rsp+28h] [rbp-270h] BYREF
  struct IUnknown v15; // [rsp+30h] [rbp-268h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-260h] BYREF
  CVirtualDesktop *v17; // [rsp+40h] [rbp-258h]
  HSTRING *v18; // [rsp+48h] [rbp-250h]
  _WORD pvParam[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v4 = a2;
  v5 = this;
  v17 = this;
  v6 = this;
  v18 = a2;
  *a2 = 0LL;
  v13 = 0;
  v7 = wil::wnf_query_nothrow<int>(&WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, v12, &v13, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( !v13 )
  {
    try
    {
      winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v15);
      v10 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)&v15);
    }
    catch ( ... )
    {
      v5 = v17;
      v4 = v18;
      v6 = v17;
      goto LABEL_9;
    }
    if ( v10 == 1 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      return 0LL;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
LABEL_9:
    memset_0(pvParam, 0, 0x208uLL);
    SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
    if ( pvParam[0] )
    {
      v14 = 0;
      SystemParametersInfoW(0x1040u, 0, &v14, 0);
      if ( !v14 )
      {
        (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)v6 + 10) + 24LL))(*((_QWORD *)v6 + 10), &SRWLock);
        WallpaperInternal = CVirtualDesktop::GetWallpaperInternal((HSTRING *)v5 + 2, v4);
        v8 = WallpaperInternal;
        if ( WallpaperInternal < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            158LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
            (const char *)(unsigned int)WallpaperInternal);
          if ( SRWLock )
          {
            ReleaseSRWLockShared(SRWLock);
          }
          return v8;
        }
        if ( SRWLock )
        {
          ReleaseSRWLockShared(SRWLock);
        }
      }
    }
  }
  return 0LL;
}
