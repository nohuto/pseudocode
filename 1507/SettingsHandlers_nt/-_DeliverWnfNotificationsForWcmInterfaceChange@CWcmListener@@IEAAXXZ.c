/*
 * XREFs of ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18021702C
 * Callers:
 *     ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x18021A1C0 (-s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1802197B8 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 *     ?pop_front@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXXZ @ 0x180219F04 (-pop_front@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(CWcmListener *this)
{
  __int64 v2; // rax
  _RTL_CRITICAL_SECTION *v3[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v4; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-20h]
  __int64 v6; // [rsp+60h] [rbp-10h]

  v3[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  while ( 1 )
  {
    memset_0(&v4, 0, 0x28uLL);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)v3);
    if ( !*((_QWORD *)this + 16) )
      break;
    v2 = **((_QWORD **)this + 15);
    v4 = *(_OWORD *)(v2 + 16);
    *(_OWORD *)pv = *(_OWORD *)(v2 + 32);
    v6 = *(_QWORD *)(v2 + 48);
    std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::pop_front((char *)this + 120);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v3);
    CWcmListener::_WcmInterfaceChangeCallback(this, (unsigned int)v4, DWORD1(v4), (char *)&v4 + 8, pv[1], v6);
    CoTaskMemFree(pv[1]);
  }
  *((_BYTE *)this + 136) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v3);
}
