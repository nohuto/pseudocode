/*
 * XREFs of ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x1800DD4E4
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E50 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D180 (--1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent_::_1_::dtor$6 @ 0x1800DE557 (_Microsoft--Diagnostics--CLifetimeManager--UninitializeComponent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x1800DE60E (_Microsoft--Diagnostics--CTriggerListener--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor_::_1_::dtor$1 @ 0x1800E0F98 (_Microsoft--Diagnostics--CThrottleMonitor--CThrottleMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData_::_1_::dtor$0 @ 0x1800E10AF (_Microsoft--Diagnostics--CThrottleMonitor--EventStoreThrottleData--EventStoreThrottleData_--_1_-.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$3 @ 0x1800E21AB (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore_::_1_::dtor$0 @ 0x1800E52BE (_Microsoft--Diagnostics--CRingBufferEventStore--CRingBufferEventStore_--_1_--dtor$0.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CExtensionManager::m_extensionInfo__ @ 0x1800EEEE0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CExtensionManager--m_extensionInfo__.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x1800DD554 (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int v5; // ebx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a2 * a3]; --v5 >= 0; a4(i) )
  {
    i -= a2;
    _guard_check_icall_fptr();
  }
}
