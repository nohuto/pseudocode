/*
 * XREFs of ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z @ 0x1804821C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 */

void __fastcall ProjectCharmSession::OnDeviceUninstallAttemptDone(HWND *this, int a2)
{
  WPARAM v2; // rdi
  PVOID *v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(this + 5), (__int64)&v5);
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids, v2);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( this[19] )
  {
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 2) != 0 && *((_BYTE *)v4 + 105) >= 4u )
      WPP_SF_((__int64)v4[12], 0x1Du, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids);
    PostMessageW(this[19], 0x441u, v2, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v5);
}
