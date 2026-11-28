/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D48D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180016A98 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z @ 0x180091CA0 (--$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioFlyoutController::SubscribeToServices(
        CAudioFlyoutController *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // r14d
  int v6; // eax
  IServiceProvider_vtbl *v7; // rax
  int v8; // eax
  char *v9; // rbx
  int v10; // eax
  IServiceProvider_vtbl *v11; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  void *v18; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  __int64 v20; // [rsp+80h] [rbp+38h] BYREF
  struct IServiceProvider *v21; // [rsp+88h] [rbp+40h] BYREF
  __int64 v22; // [rsp+90h] [rbp+48h] BYREF
  __int64 v23; // [rsp+98h] [rbp+50h] BYREF

  v21 = a2;
  v23 = 0LL;
  QueryService = a2->QueryService;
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
           ((unsigned __int64)this + 72) & -(__int64)(this != (CAudioFlyoutController *)24),
           (char *)this + 144);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9A,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v6);
  }
  v22 = 0LL;
  v7 = a2->__vftable;
  v22 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v7->QueryService)(
         a2,
         &SID_VirtualDesktopNotificationService,
         &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
         &v22);
  if ( v8 >= 0 )
  {
    v9 = (char *)this - 24;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v22 + 24LL))(
            v22,
            ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64),
            (char *)this + 156);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA1,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9F,
      (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v8);
    v9 = (char *)this - 24;
  }
  v20 = 0LL;
  v11 = a2->__vftable;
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
            ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
            (char *)this + 160);
    v13 = retaddr;
    if ( v12 >= 0 )
      goto LABEL_13;
    v14 = 168LL;
  }
  else
  {
    v14 = 166LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v13,
    (void *)v14,
    (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  v18 = v9;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)this + 26);
  v15 = Microsoft::WRL::Details::MakeAndInitialize<PrivacyFlyoutHelper,PrivacyFlyoutHelper,void (&)(void *,void *),IServiceProvider * &,CAudioFlyoutController *>(
          (PrivacyFlyoutHelper **)this + 26,
          (void (*)(void *, void *))CAudioFlyoutController::CameraOnFlyoutChangeCallback,
          &v21,
          &v18);
  v16 = v15;
  if ( v15 >= 0 )
    v16 = v5;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v15);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v20);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  return v16;
}
