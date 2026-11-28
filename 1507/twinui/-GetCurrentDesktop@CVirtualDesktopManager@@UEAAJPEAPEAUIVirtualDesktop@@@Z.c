/*
 * XREFs of ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800411F0
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800AE58C (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 * Callees:
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041A80 (-AcquireShared@CVirtualDesktopLock@@UEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrapper.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::GetCurrentDesktop(CVirtualDesktopManager *this, struct IVirtualDesktop **a2)
{
  void (__fastcall *v4)(_QWORD, PSRWLOCK *); // rdi
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 12) + 24LL);
  if ( (char *)v4 == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(*((_QWORD *)this + 12), &SRWLock);
  else
    v4(*((_QWORD *)this + 12), &SRWLock);
  v5 = *((_QWORD *)this + 13);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 13));
  v6 = SRWLock;
  *a2 = (struct IVirtualDesktop *)*((_QWORD *)this + 13);
  if ( v6 )
    ReleaseSRWLockShared(v6);
  return 0LL;
}
