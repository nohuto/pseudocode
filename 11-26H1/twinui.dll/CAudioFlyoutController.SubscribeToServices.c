/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioFlyoutController::SubscribeToServices(
        volatile signed __int32 **this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v5; // r14d
  int v6; // eax
  IServiceProviderVtbl *lpVtbl; // rax
  int v8; // eax
  volatile signed __int32 **v9; // rbx
  int v10; // eax
  IServiceProviderVtbl *v11; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  volatile signed __int32 **v18; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  __int64 v20; // [rsp+80h] [rbp+38h] BYREF
  struct IServiceProvider *v21; // [rsp+88h] [rbp+40h] BYREF
  __int64 v22; // [rsp+90h] [rbp+48h] BYREF
  __int64 v23; // [rsp+98h] [rbp+50h] BYREF

  v21 = a2;
  v23 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v23);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v23 + 24LL))(
           v23,
           &unk_180426578,
           3LL,
           (unsigned __int64)(this + 9) & -(__int64)(this != (volatile signed __int32 **)24),
           (char *)this + 144);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        154LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v22 = 0LL;
  lpVtbl = a2->lpVtbl;
  v22 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))lpVtbl->QueryService)(
         a2,
         &SID_VirtualDesktopNotificationService,
         &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
         &v22);
  if ( v8 >= 0 )
  {
    v9 = this - 3;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v22 + 24LL))(
            v22,
            (unsigned __int64)(this + 11) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 3) >> 64),
            (char *)this + 156);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      159LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v8);
    v9 = this - 3;
  }
  v20 = 0LL;
  v11 = a2->lpVtbl;
  v20 = 0LL;
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v11->QueryService)(
          a2,
          &SID_MultitaskingViewVisibilityService,
          &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
          &v20);
  v13 = retaddr;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v20 + 32LL))(
            v20,
            (unsigned __int64)(this + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
            (char *)this + 160);
    v13 = retaddr;
    if ( v12 >= 0 )
    {
      goto LABEL_13;
    }
    v14 = 168LL;
  }
  else
  {
    v14 = 166LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v13,
    v14,
    (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  v18 = v9;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(this + 26);
  v15 = Microsoft::WRL::Details::MakeAndInitialize<PrivacyFlyoutHelper,PrivacyFlyoutHelper,void (&)(void *,void *),IServiceProvider * &,CAudioFlyoutController *>(
          this + 26,
          (void (*)(void *, void *))CAudioFlyoutController::CameraOnFlyoutChangeCallback,
          &v21,
          (__int64 *)&v18);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v16 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      172LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v15);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v20);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  return v16;
}
