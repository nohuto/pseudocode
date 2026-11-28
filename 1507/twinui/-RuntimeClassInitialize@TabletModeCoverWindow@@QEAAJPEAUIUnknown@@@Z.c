/*
 * XREFs of ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x18004B308
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z @ 0x18005A170 (--$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x18004B1FC (-CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TabletModeCoverWindow::RuntimeClassInitialize(TabletModeCoverWindow *this, IUnknown *punk)
{
  HRESULT Service; // eax
  unsigned __int32 v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 96, &v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 128);
  Service = IUnknown_QueryService(
              punk,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              (void **)this + 16);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 173LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)Service,
      v8);
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 136);
  Service = IUnknown_QueryService(
              punk,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              (void **)this + 17);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 174LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 160);
  Service = IUnknown_QueryService(
              punk,
              &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
              &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
              (void **)this + 20);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 175LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 176);
  Service = IUnknown_QueryService(
              punk,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54,
              (void **)this + 22);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 176LL;
    goto LABEL_13;
  }
  Service = TabletModeCoverWindow::CreateCoverWindow(this);
  v5 = Service;
  if ( Service < 0 )
  {
    v7 = 177LL;
    goto LABEL_13;
  }
  PostMessageW(*((HWND *)this + 11), 0x401u, 0LL, 0LL);
  v5 = 0;
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v10);
  return v5;
}
