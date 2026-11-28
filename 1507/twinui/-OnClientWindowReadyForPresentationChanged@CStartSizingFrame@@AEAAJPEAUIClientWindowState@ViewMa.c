/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180264480
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F64 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F88 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ @ 0x1802638F4 (-CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x1802648BC (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartSizingFrame::OnClientWindowReadyForPresentationChanged(
        CStartSizingFrame *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 v5; // rdi
  int BottomBorder; // eax
  int updated; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v13[2]; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v13[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  CStartSizingFrame::CancelWaitForWindowReadyForPresentation(this);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  (**(void (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
    a2,
    &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
    &v12);
  v5 = *(_QWORD *)(*((_QWORD *)this + 2) + 32LL);
  if ( !v5 || (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, v12, v11) < 0 || !v11[0] )
  {
LABEL_13:
    v8 = 0;
    goto LABEL_14;
  }
  if ( !*((_QWORD *)this + 19) )
  {
LABEL_11:
    if ( *((_BYTE *)this + 204) )
      PostMessageW(*((HWND *)this + 1), 0x401u, 0LL, 0LL);
    goto LABEL_13;
  }
  *((_DWORD *)this + 50) = (int)*(float *)(*((_QWORD *)this + 2) + 56LL) + CStartSizingFrame::GetTopBorder(this);
  GetClientRect(*((HWND *)this + 1), &Rect);
  Rect.top = *((_DWORD *)this + 50);
  BottomBorder = CStartSizingFrame::GetBottomBorder(this);
  Rect.bottom -= BottomBorder;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 160, (__int64)v13);
  updated = CStartSizingFrame::UpdateBackgroundTransform(this, &Rect);
  v8 = updated;
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 412LL;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v13);
    goto LABEL_11;
  }
  v9 = 411LL;
LABEL_9:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    (const char *)(unsigned int)updated);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v13);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return v8;
}
