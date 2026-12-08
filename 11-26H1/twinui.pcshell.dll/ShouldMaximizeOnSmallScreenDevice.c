/*
 * XREFs of ?ShouldMaximizeOnSmallScreenDevice@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@2@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TPRespNonMax@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindAll@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
char __fastcall ShouldMaximizeOnSmallScreenDevice(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // di
  int v6; // r14d
  __int64 (__fastcall **v7)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  __int64 v8; // rax
  int v10; // r15d
  signed int v11; // eax
  __int64 (__fastcall *v12)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  winrt::hstring *v13; // rax
  const unsigned __int16 *v14; // rax
  char v15; // bl
  struct IApplicationView *v16; // rdx
  ApplicationViewHelpers *WindowForView; // rbx
  HWND v18; // rdx
  HWND v19; // rcx
  char v20; // bl
  __int64 *v21; // [rsp+20h] [rbp-49h] BYREF
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-41h] BYREF
  __int64 *v23; // [rsp+30h] [rbp-39h] BYREF
  __int64 v24; // [rsp+38h] [rbp-31h] BYREF
  volatile signed __int32 *v25; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-21h] BYREF
  int v27; // [rsp+50h] [rbp-19h]
  unsigned int v28; // [rsp+58h] [rbp-11h] BYREF
  __int128 v29; // [rsp+60h] [rbp-9h]
  _BYTE v30[80]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v32; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+6Fh] BYREF
  int v34; // [rsp+E0h] [rbp+77h] BYREF
  int v35; // [rsp+E8h] [rbp+7Fh]

  v5 = 0;
  v6 = 0;
  v35 = 0;
  if ( !this )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      96LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      a4);
  }
  v7 = *this;
  v21 = 0LL;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), GUID *, __int64 **, const char *))*v7)(
         this,
         &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v21,
         a4) >= 0 )
  {
    v22 = 0LL;
    v8 = *v21;
    v22 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v8 + 24))(v21, &v22) >= 0 )
    {
      v33 = 0LL;
      if ( (**v22)(v22, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v33) >= 0 )
      {
        v32 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 56LL))(v33, &v32) >= 0 )
        {
          if ( v32 )
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
            return 0;
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
    }
    v34 = 33;
    winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"com.microsoft.windows.dontmaximizeonsmallscreen");
    winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::FindAll(
      (const struct winrt::param::hstring *)&v24,
      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v30,
      (__int64)&v34);
    v26 = &v24;
    v10 = 0;
    v27 = 0;
    v32 = 0;
    v28 = 0;
    v29 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 56LL))(v24, &v32);
    winrt::check_hresult((signed int *)&v33, v11, &v28);
    while ( v10 != v32 )
    {
      winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>>::operator*(
        (__int64)&v26,
        (winrt *)&v23);
      LODWORD(v33) = 0;
      v12 = (*this)[19];
      v13 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                                &v23,
                                &v25);
      v6 |= 1u;
      v35 = v6;
      v14 = winrt::hstring::c_str(v13);
      if ( (int)v12((ApplicationViewHelpers *)this, (GUID *)v14, &v33) < 0 || (v15 = 1, !(_DWORD)v33) )
      {
        v15 = 0;
      }
      if ( (v6 & 1) != 0 )
      {
        v6 &= ~1u;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      if ( v15 )
      {
        goto LABEL_19;
      }
      v27 = ++v10;
    }
    v5 = 1;
LABEL_19:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
    goto LABEL_22;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TPRespNonMax>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TPRespNonMax>::GetImpl'::`2'::impl) )
  {
    WindowForView = (ApplicationViewHelpers *)ApplicationViewHelpers::GetWindowForView(this, v16);
    if ( !ApplicationViewHelpers::CanMaximizeWindow(WindowForView, v18) )
    {
LABEL_22:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
      return v5;
    }
    v19 = (HWND)WindowForView;
  }
  else
  {
    v19 = (HWND)ApplicationViewHelpers::GetWindowForView(this, v16);
  }
  v20 = GetPropW(v19, L"DontMaximizeOnSmallScreen") != HANDLE_FLAG_INHERIT;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  return v20;
}
