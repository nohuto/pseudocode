/*
 * XREFs of ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180041710
 * Callers:
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800B0C80 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800417D0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041A80 (-AcquireShared@CVirtualDesktopLock@@UEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrapper.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktop::IsViewVisible(CVirtualDesktop *this, struct IApplicationView *a2, int *a3)
{
  __int64 v3; // rdi
  void (__fastcall *v7)(_QWORD, PSRWLOCK *); // rsi
  CVirtualDesktopVisibilityPolicy *v8; // rdi
  bool (__fastcall *v9)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *); // rsi
  bool IsVisible; // al
  RTL_SRWLOCK *v11; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 6);
  v7 = *(void (__fastcall **)(_QWORD, PSRWLOCK *))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v7 == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(v3, &SRWLock);
  else
    v7(*((_QWORD *)this + 6), &SRWLock);
  v8 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 5);
  v9 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v8 + 24LL);
  if ( v9 == CVirtualDesktopVisibilityPolicy::IsVisible )
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v8, a2, this);
  else
    IsVisible = v9(*((CVirtualDesktopVisibilityPolicy **)this + 5), a2, this);
  v11 = SRWLock;
  *a3 = IsVisible;
  if ( v11 )
    ReleaseSRWLockShared(v11);
  return 0LL;
}
