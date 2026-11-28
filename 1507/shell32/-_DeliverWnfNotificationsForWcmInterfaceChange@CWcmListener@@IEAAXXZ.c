/*
 * XREFs of ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x1800A0290
 * Callers:
 *     ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x1800A1500 (-s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18009F6CC (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(CWcmListener *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v3; // rax
  _QWORD ***v4; // rax
  _QWORD **v5; // rcx
  _QWORD v6[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v7; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-10h]

  v6[1] = -2LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  while ( 1 )
  {
    memset_0(&v7, 0, 0x28uLL);
    EnterCriticalSection(v2);
    v6[0] = v2;
    if ( !*((_QWORD *)this + 16) )
      break;
    v3 = **((_QWORD **)this + 15);
    v7 = *(_OWORD *)(v3 + 16);
    *(_OWORD *)pv = *(_OWORD *)(v3 + 32);
    v9 = *(_QWORD *)(v3 + 48);
    v4 = (_QWORD ***)*((_QWORD *)this + 15);
    v5 = *v4;
    if ( *v4 != v4 )
    {
      *v5[1] = *v5;
      (*v5)[1] = v5[1];
      CZeroInitNew::operator delete(v5);
      --*((_QWORD *)this + 16);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v6);
    CWcmListener::_WcmInterfaceChangeCallback(
      (__int64)this,
      v7,
      SDWORD1(v7),
      (const struct _GUID *)((char *)&v7 + 8),
      (struct _WCM_WNF_INTERFACE_LIST *)pv[1],
      v9);
    CoTaskMemFree(pv[1]);
  }
  *((_BYTE *)this + 136) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v6);
}
