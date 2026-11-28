/*
 * XREFs of ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x1804D1108
 * Callers:
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x1800EE7E0 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 *     ?DisplaySettingsChanged@TabletModeCoverWindow@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804D13B0 (-DisplaySettingsChanged@TabletModeCoverWindow@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DBA74 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 *     ?DestroyDesktopThumbnail@TabletModeCoverWindow@@AEAAXXZ @ 0x1800EE594 (-DestroyDesktopThumbnail@TabletModeCoverWindow@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803960E4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 */

__int64 __fastcall TabletModeCoverWindow::CreateDesktopThumbnail(TabletModeCoverWindow *this, volatile int *a2)
{
  __int64 *v2; // rdi
  char v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  int Instance; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  DCompThumbnailHelpers **v10; // rsi
  __int64 v11; // rdi
  volatile int *v12; // rdx
  int DesktopBackgroundThumbnail; // eax
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rdi
  DCompThumbnailHelpers *v18; // rsi
  _QWORD *v19; // r12
  __int64 v20; // rbx
  DWORD SysColor; // eax
  __int64 v22; // rdx
  CSwitchThumbnailFactory *v24; // [rsp+30h] [rbp-40h] BYREF
  CSwitchThumbnailFactory *v25[2]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v26[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (__int64 *)((char *)this + 152);
  v4 = 1;
  if ( !*((_QWORD *)this + 19) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
    Instance = CSwitchThumbnailDeviceManager_CreateInstance(v6, v5, v2);
    v8 = Instance;
    if ( Instance < 0 )
    {
      v9 = 293LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        (const char *)(unsigned int)Instance);
LABEL_21:
      TabletModeCoverWindow::DestroyDesktopThumbnail(this);
      return v8;
    }
  }
  v10 = (DCompThumbnailHelpers **)((char *)this + 144);
  if ( !*((_QWORD *)this + 18) )
  {
    v11 = *v2;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((CSwitchThumbnailFactory **)this + 18, a2);
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 *((_QWORD *)this + 11),
                 1LL,
                 (char *)this + 144);
    v8 = Instance;
    if ( Instance < 0 )
    {
      v9 = 300LL;
      goto LABEL_7;
    }
  }
  v24 = *v10;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v25, (__int64 *)&v24, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v24, v12);
  TabletModeCoverWindow::DestroyDesktopThumbnail(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 *v10,
                                 0LL,
                                 (TabletModeCoverWindow *)((char *)this + 188),
                                 0LL,
                                 (const struct tagSIZE *)this + 13);
  v8 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 309LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
    goto LABEL_20;
  }
  v15 = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
  v16 = *((_DWORD *)this + 50) - *((_DWORD *)this + 48);
  v17 = *((_QWORD *)this + 13);
  v26[0] = 0;
  v26[1] = 0;
  v26[2] = v15;
  v26[3] = v16;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(
                                 v17,
                                 v26,
                                 0LL,
                                 0LL);
  v8 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 311LL;
    goto LABEL_18;
  }
  v18 = *v10;
  v19 = (_QWORD *)((char *)this + 112);
  v24 = (CSwitchThumbnailFactory *)0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  v20 = *(_QWORD *)v18;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, CSwitchThumbnailFactory *, GUID *, char *))(v20 + 88))(
                                 v18,
                                 0LL,
                                 SysColor,
                                 v24,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 (char *)this + 112);
  v8 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 315LL;
    goto LABEL_18;
  }
  IsPPIEdition();
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v19 + 32LL))(
                                 *v19,
                                 v22,
                                 0LL,
                                 0LL);
  v8 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 317LL;
    goto LABEL_18;
  }
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v19 + 24LL))(
                                 *v19,
                                 v26,
                                 0LL,
                                 0LL);
  v8 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 318LL;
    goto LABEL_18;
  }
  v4 = 0;
  v8 = 0;
LABEL_20:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v25);
  if ( v4 )
    goto LABEL_21;
  return v8;
}
