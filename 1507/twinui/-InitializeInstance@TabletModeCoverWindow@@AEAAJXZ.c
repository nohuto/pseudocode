/*
 * XREFs of ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x1800EE5BC
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004AFF0 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x1800EE7E0 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800EE83C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_4fc91a0122ad4eae29effe9fda857386_::operator() @ 0x1804D1010 (_lambda_4fc91a0122ad4eae29effe9fda857386_--operator().c)
 */

__int64 __fastcall TabletModeCoverWindow::InitializeInstance(TabletModeCoverWindow *this)
{
  void **GITSitePtr; // rax
  HRESULT Service; // ebx
  volatile int *v4; // rdx
  int v5; // eax
  TabletModeHelpers *v6; // rcx
  bool IsTabletMode; // al
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  TabletModeCoverWindow *v12; // [rsp+40h] [rbp-28h] BYREF
  char v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+8h] BYREF
  void *v16; // [rsp+78h] [rbp+10h] BYREF

  v12 = this;
  v13 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 12, &v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v16);
  Service = IUnknown_QueryService(
              (IUnknown *)*GITSitePtr,
              &IID_IImmersiveMonitor,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)this + 15);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v16, v4);
  if ( Service < 0 )
  {
    v10 = (unsigned int)Service;
    v11 = 386LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)v10);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v15);
LABEL_10:
    v13 = 0;
    lambda_4fc91a0122ad4eae29effe9fda857386_::operator()(&v12);
    return (unsigned int)Service;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 15) + 88LL))(
         *((_QWORD *)this + 15),
         (char *)this + 188);
  Service = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 387LL;
    goto LABEL_8;
  }
  SetWindowPos(
    *((HWND *)this + 11),
    0LL,
    *((_DWORD *)this + 47),
    *((_DWORD *)this + 48),
    *((_DWORD *)this + 49) - *((_DWORD *)this + 47),
    *((_DWORD *)this + 50) - *((_DWORD *)this + 48),
    0x14u);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v15);
  IsTabletMode = TabletModeHelpers::IsTabletMode(v6);
  v8 = TabletModeCoverWindow::TabletModeChanged((TabletModeCoverWindow *)((char *)this + 64), IsTabletMode);
  Service = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x188,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  return 0;
}
