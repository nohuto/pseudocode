/*
 * XREFs of ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180043200
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041080 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180042EB0 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180043410 (-ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged(
        __int64 a1,
        struct IApplicationView *a2,
        int a3)
{
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // ebx
  RTL_SRWLOCK *v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64); // rdi
  VirtualDesktopWindowMoveManager *v10; // rbx
  ULONGLONG TickCount64; // rbp
  __int64 (__fastcall *v12)(VirtualDesktopWindowMoveManager *__hidden, struct IApplicationView *, unsigned __int64); // rdi
  int v13; // eax
  struct IVirtualDesktop **v14; // rbx
  __int64 (__fastcall *v15)(struct IVirtualDesktop **, struct IApplicationView *); // rdi
  int v16; // eax
  int v17; // ebx
  RTL_SRWLOCK *v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64); // rdi
  CVirtualDesktopForegroundPolicy *v20; // rbx
  struct IVirtualDesktopSwitchAnimator *v21; // rbp
  struct IVirtualDesktopManagerPrivate *v22; // rsi
  __int64 (__fastcall *v23)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IApplicationView *); // rdi
  int v24; // eax
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  PSRWLOCK SRWLock[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v30; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 < 7 && a3 >= 1 )
    return 0LL;
  switch ( a3 )
  {
    case 0:
      v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 192LL))(a2, &v30);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2D,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v6,
          (int)SRWLock[0]);
        result = v7;
      }
      else
      {
        if ( !v30 )
          return 0LL;
LABEL_7:
        v8 = *(RTL_SRWLOCK **)(a1 + 72);
        v9 = (__int64 (__fastcall *)(__int64, __int64))*((_QWORD *)v8->Ptr + 4);
        if ( v9 == CVirtualDesktopLock::AcquireExclusive )
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(SRWLock, v8 + 2);
        else
          v9(*(_QWORD *)(a1 + 72), (__int64)SRWLock);
        v10 = *(VirtualDesktopWindowMoveManager **)(a1 + 64);
        TickCount64 = GetTickCount64();
        v12 = *(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *__hidden, struct IApplicationView *, unsigned __int64))(*(_QWORD *)v10 + 40LL);
        if ( v12 == VirtualDesktopWindowMoveManager::ApplicationViewShown )
          v13 = VirtualDesktopWindowMoveManager::ApplicationViewShown(v10, a2, TickCount64);
        else
          v13 = v12(v10, a2, TickCount64);
        if ( v13 >= 0 )
        {
          v17 = 0;
        }
        else
        {
          v14 = *(struct IVirtualDesktop ***)(a1 + 40);
          v15 = (__int64 (__fastcall *)(struct IVirtualDesktop **, struct IApplicationView *))*((_QWORD *)*v14 + 14);
          if ( v15 == CVirtualDesktopManager::OnViewAddedInternal )
          {
            v16 = CVirtualDesktopManager::OnViewAddedInternal(*(CVirtualDesktopManager **)(a1 + 40), a2, v14[13]);
            v17 = v16;
            if ( v16 < 0 )
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x163,
                (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v16,
                (int)SRWLock[0]);
          }
          else
          {
            v17 = v15(*(struct IVirtualDesktop ***)(a1 + 40), a2);
          }
          if ( v17 < 0 )
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x36,
              (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
              (const char *)(unsigned int)v17,
              (int)SRWLock[0]);
        }
LABEL_17:
        if ( SRWLock[0] )
          ReleaseSRWLockExclusive(SRWLock[0]);
LABEL_19:
        result = (unsigned int)v17;
      }
      break;
    case 7:
    case 8:
      v18 = *(RTL_SRWLOCK **)(a1 + 72);
      v19 = (__int64 (__fastcall *)(__int64, __int64))*((_QWORD *)v18->Ptr + 4);
      if ( v19 == CVirtualDesktopLock::AcquireExclusive )
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(SRWLock, v18 + 2);
      else
        v19(*(_QWORD *)(a1 + 72), (__int64)SRWLock);
      v20 = *(CVirtualDesktopForegroundPolicy **)(a1 + 56);
      v21 = *(struct IVirtualDesktopSwitchAnimator **)(a1 + 48);
      v22 = *(struct IVirtualDesktopManagerPrivate **)(a1 + 40);
      v23 = *(__int64 (__fastcall **)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IApplicationView *))(*(_QWORD *)v20 + 32LL);
      if ( v23 == CVirtualDesktopForegroundPolicy::ForegroundViewChanged )
        v24 = CVirtualDesktopForegroundPolicy::ForegroundViewChanged(v20, v22, v21, a2);
      else
        v24 = v23(v20, v22, v21, a2);
      v17 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x43,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v24,
          (int)SRWLock[0]);
      goto LABEL_17;
    case 11:
      goto LABEL_7;
    case 12:
      (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), SRWLock);
      v25 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(a1 + 40) + 120LL))(
              *(_QWORD *)(a1 + 40),
              a2);
      v26 = v25;
      if ( v25 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3D,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v25,
          (int)SRWLock[0]);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(SRWLock);
      return v26;
    case 18:
      (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), SRWLock);
      v27 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(a1 + 40) + 264LL))(
              *(_QWORD *)(a1 + 40),
              a2);
      v17 = v27;
      if ( v27 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x48,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v27,
          (int)SRWLock[0]);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(SRWLock);
      goto LABEL_19;
    default:
      return 0LL;
  }
  return result;
}
