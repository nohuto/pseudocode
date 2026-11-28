/*
 * XREFs of ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800C9420
 * Callers:
 *     ?Register@VirtualDesktopNotificationRegistration@?A0x79df6799@@UEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ADA10 (-Register@VirtualDesktopNotificationRegistration@-A0x79df6799@@UEAAJPEAUIVirtualDesktopNotificat.c)
 * Callees:
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041A80 (-AcquireShared@CVirtualDesktopLock@@UEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrapper.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800CA250 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopNotifications::Register(
        CVirtualDesktopNotifications *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK **(__fastcall *v6)(RTL_SRWLOCK *, RTL_SRWLOCK **); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(RTL_SRWLOCK **(__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK **))(**((_QWORD **)this + 5) + 24LL);
  if ( v6 == CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(*((RTL_SRWLOCK **)this + 5), &SRWLock);
  else
    v6(*((RTL_SRWLOCK **)this + 5), &SRWLock);
  v7 = CGITRegistrationList::Register((CVirtualDesktopNotifications *)((char *)this + 48), a2, a3);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)v7);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v8;
}
