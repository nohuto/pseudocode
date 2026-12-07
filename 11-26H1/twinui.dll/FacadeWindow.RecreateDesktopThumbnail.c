/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UEAAJXZ
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z
 *     ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  __int64 **v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  DCompThumbnailHelpers **v5; // r12
  __int64 *v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, DCompThumbnailHelpers **); // rdi
  int v8; // eax
  unsigned int v9; // edi
  struct ISwitchThumbnailFactory *v10; // rdx
  const struct tagRECT *v11; // r9
  int DesktopBackgroundThumbnail; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  DCompThumbnailHelpers *v15; // rsi
  __int64 *v16; // r14
  __int64 (__fastcall *v17)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, __int64 *); // rdi
  DWORD SysColor; // eax
  __int64 v19; // rdx
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  int v24; // [rsp+60h] [rbp-10h]
  int v25; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (__int64 **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                     (_lambda_aec159daf75c9a566e43618f77172940_ *)&v21,
                     this);
  v4 = *(_QWORD *)(v3 + 72);
  v5 = (DCompThumbnailHelpers **)(v3 + 64);
  v6 = *v2;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, DCompThumbnailHelpers **))(*(_QWORD *)v4 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 64));
  v8 = v7(v4, *((_QWORD *)this + 4), 1LL, v5);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v8);
LABEL_14:
    FacadeWindow::DestroyDesktopThumbnail((FacadeWindow *)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6 + 8);
    return v9;
  }
  v21 = (__int64)*v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v22, &v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  FacadeWindow::DestroyDesktopThumbnail(this);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 *v5,
                                 v10,
                                 (FacadeWindow *)((char *)this + 88),
                                 v11,
                                 (const struct tagSIZE *)this + 5);
  v9 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 222LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v22);
    goto LABEL_14;
  }
  v14 = *((_QWORD *)this + 5);
  v24 = *((_DWORD *)this + 24) - *((_DWORD *)this + 22);
  v25 = *((_DWORD *)this + 25) - *((_DWORD *)this + 23);
  v23 = 0LL;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
                                 v14,
                                 &v23,
                                 0LL,
                                 0LL);
  v9 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 224LL;
    goto LABEL_13;
  }
  v15 = *v5;
  v16 = (__int64 *)((char *)this + 48);
  v17 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)*v5 + 104LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
  v21 = 0x100000001LL;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = v17(v15, 0LL, SysColor, v21, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v16);
  v9 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 228LL;
    goto LABEL_13;
  }
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)*v16 + 32LL))(
                                 *v16,
                                 v19,
                                 0LL,
                                 0LL);
  v9 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 230LL;
    goto LABEL_13;
  }
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)*v16 + 24LL))(
                                 *v16,
                                 &v23,
                                 0LL,
                                 0LL);
  v9 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v13 = 231LL;
    goto LABEL_13;
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v22);
  return 0LL;
}
