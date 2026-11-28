/*
 * XREFs of ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800C9390
 * Callers:
 *     ?Unregister@VirtualDesktopNotificationRegistration@?A0x79df6799@@UEAAXXZ @ 0x1800AD970 (-Unregister@VirtualDesktopNotificationRegistration@-A0x79df6799@@UEAAXXZ.c)
 * Callees:
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041A80 (-AcquireShared@CVirtualDesktopLock@@UEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrapper.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800CA0B0 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopNotifications::Unregister(CVirtualDesktopNotifications *this, unsigned int a2)
{
  RTL_SRWLOCK **(__fastcall *v4)(RTL_SRWLOCK *, RTL_SRWLOCK **); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(RTL_SRWLOCK **(__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK **))(**((_QWORD **)this + 5) + 24LL);
  if ( v4 == CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(*((RTL_SRWLOCK **)this + 5), &SRWLock);
  else
    v4(*((RTL_SRWLOCK **)this + 5), &SRWLock);
  v5 = CGITRegistrationList::Unregister((CVirtualDesktopNotifications *)((char *)this + 48), a2);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x40,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)v5);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
