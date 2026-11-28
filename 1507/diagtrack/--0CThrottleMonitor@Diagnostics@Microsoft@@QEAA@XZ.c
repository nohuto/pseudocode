/*
 * XREFs of ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D018
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXI@Z @ 0x18002E090 (-UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXI@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x18002EC58 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarde.c)
 *     ??$_Construct@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEBE0@Z @ 0x18002EEB0 (--$_Construct@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXPEBE0@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x1800DDD3C (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor(char *pv)
{
  void **v2; // rbx
  void *v3; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int128 v6; // [rsp+38h] [rbp-18h] BYREF
  __int64 v7; // [rsp+48h] [rbp-8h]
  _FILETIME pftDueTime; // [rsp+88h] [rbp+38h] BYREF
  char *v9; // [rsp+90h] [rbp+40h]

  *(_QWORD *)pv = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(pv + 8), 0, 0);
  *((_WORD *)pv + 24) = 0;
  `eh vector constructor iterator'(
    pv + 64,
    0xA38uLL,
    2,
    (void (*)(void *))Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData,
    (void (*)(void *))Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::~EventStoreThrottleData);
  v9 = pv + 5296;
  *((_QWORD *)pv + 662) = 0LL;
  *((_QWORD *)pv + 663) = 0LL;
  *((_QWORD *)pv + 662) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Buyheadnode();
  v2 = (void **)(pv + 5320);
  *((_QWORD *)pv + 665) = 0LL;
  *((_QWORD *)pv + 666) = 0LL;
  *((_QWORD *)pv + 667) = 0LL;
  *((_QWORD *)pv + 668) = 0LL;
  *((_QWORD *)pv + 669) = 0LL;
  *((_QWORD *)pv + 670) = 0LL;
  *((_WORD *)pv + 2684) = 1;
  v6 = 0LL;
  v7 = 0LL;
  std::vector<unsigned char>::_Construct<unsigned char const *>(
    &v6,
    &Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::k_defaultThresholds,
    &unk_1800F9173);
  if ( pv + 5320 == (char *)&v6 )
  {
    v3 = (void *)v6;
  }
  else
  {
    if ( *v2 )
    {
      operator delete(*v2);
      *v2 = 0LL;
      *((_QWORD *)pv + 666) = 0LL;
      *((_QWORD *)pv + 667) = 0LL;
    }
    *(_OWORD *)v2 = v6;
    *((_QWORD *)pv + 667) = v7;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::UpdateTriggerLimits(
    (Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *)(pv + 5296),
    0xFFFFFFFF);
  pftDueTime = (_FILETIME)-9000000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      Microsoft::Diagnostics::CThrottleMonitor::ThrottleMonitorCallBackStatic,
                      pv,
                      0LL);
  *((_QWORD *)pv + 7) = ThreadpoolTimer;
  SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
  return pv;
}
