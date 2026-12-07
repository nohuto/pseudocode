/*
 * XREFs of ??0DXGADAPTER@@QEAA@PEAVDXGGLOBAL@@@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXG_VMBUS_CHANNEL_BASE@@QEAA@W4DXGKVMB_COMMANDCHANNELTYPE@@@Z
 *     ??0DXGSPINLOCK@@QEAA@XZ
 *     memset
 */

DXGADAPTER *__fastcall DXGADAPTER::DXGADAPTER(char *DeferredContext, struct DXGGLOBAL *a2)
{
  EVENT_TYPE v3; // edx
  DXGADAPTER *result; // rax

  *((_QWORD *)DeferredContext + 2) = a2;
  *(_OWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 3) = 0LL;
  *((_QWORD *)DeferredContext + 9) = 0LL;
  *((_QWORD *)DeferredContext + 10) = 0LL;
  *((_DWORD *)DeferredContext + 22) = 0;
  *((_DWORD *)DeferredContext + 23) = 46;
  *((_DWORD *)DeferredContext + 24) = -1;
  *((_QWORD *)DeferredContext + 13) = 0LL;
  *((_QWORD *)DeferredContext + 14) = 0LL;
  *((_DWORD *)DeferredContext + 30) = 0;
  *((_DWORD *)DeferredContext + 31) = 77;
  *((_DWORD *)DeferredContext + 32) = -1;
  *((_QWORD *)DeferredContext + 17) = 0LL;
  *((_QWORD *)DeferredContext + 18) = 0LL;
  *((_DWORD *)DeferredContext + 38) = 0;
  *(_QWORD *)(DeferredContext + 156) = 52LL;
  *((_QWORD *)DeferredContext + 21) = 0LL;
  *((_DWORD *)DeferredContext + 44) = 2;
  *((_DWORD *)DeferredContext + 50) = 0;
  DeferredContext[205] = 0;
  *(_QWORD *)(DeferredContext + 206) = 256LL;
  *((_QWORD *)DeferredContext + 27) = 0LL;
  *((_QWORD *)DeferredContext + 29) = 0LL;
  *((_DWORD *)DeferredContext + 60) = -1;
  *((_DWORD *)DeferredContext + 61) = -1;
  *((_QWORD *)DeferredContext + 31) = 0LL;
  *((_QWORD *)DeferredContext + 35) = 0LL;
  *((_DWORD *)DeferredContext + 779) = 1000;
  *((_QWORD *)DeferredContext + 390) = 0LL;
  DeferredContext[3129] = 0;
  *((_WORD *)DeferredContext + 1567) = 0;
  *((_DWORD *)DeferredContext + 786) = 0;
  *(_DWORD *)(DeferredContext + 3151) = 0;
  *(_WORD *)(DeferredContext + 3165) = 256;
  *((_WORD *)DeferredContext + 1585) = 0;
  *((_DWORD *)DeferredContext + 797) = 1;
  *((_DWORD *)DeferredContext + 798) = 1;
  *((_DWORD *)DeferredContext + 799) = 1;
  *((_DWORD *)DeferredContext + 800) = 1;
  *((_QWORD *)DeferredContext + 404) = 0LL;
  *((_QWORD *)DeferredContext + 405) = 0LL;
  *((_QWORD *)DeferredContext + 406) = 0LL;
  *((_DWORD *)DeferredContext + 832) = 0;
  *((_QWORD *)DeferredContext + 417) = 0LL;
  *((_QWORD *)DeferredContext + 418) = 0LL;
  *((_DWORD *)DeferredContext + 870) = 0;
  *((_DWORD *)DeferredContext + 871) = -1;
  *((_DWORD *)DeferredContext + 872) = -1;
  *(_QWORD *)(DeferredContext + 3492) = 0LL;
  *((_QWORD *)DeferredContext + 462) = 0LL;
  *(_DWORD *)(DeferredContext + 3773) = 0;
  *(_WORD *)(DeferredContext + 3777) = 256;
  *((_DWORD *)DeferredContext + 945) = 0;
  DXGSPINLOCK::DXGSPINLOCK((DXGSPINLOCK *)(DeferredContext + 3800));
  *((_QWORD *)DeferredContext + 477) = 0LL;
  *((_DWORD *)DeferredContext + 1004) = 0;
  *((_DWORD *)DeferredContext + 1026) = 0;
  *((_QWORD *)DeferredContext + 518) = 0LL;
  DeferredContext[4152] = 0;
  *((_QWORD *)DeferredContext + 552) = 0LL;
  *((_QWORD *)DeferredContext + 553) = 0LL;
  *((_QWORD *)DeferredContext + 554) = 0LL;
  *((_QWORD *)DeferredContext + 555) = 0LL;
  *((_QWORD *)DeferredContext + 556) = 0LL;
  *((_QWORD *)DeferredContext + 557) = 0LL;
  *((_QWORD *)DeferredContext + 558) = 0LL;
  *((_QWORD *)DeferredContext + 559) = 0LL;
  *((_DWORD *)DeferredContext + 1120) = 0;
  *((_DWORD *)DeferredContext + 1121) = 77;
  *((_DWORD *)DeferredContext + 1122) = -1;
  *((_QWORD *)DeferredContext + 563) = 0LL;
  *((_QWORD *)DeferredContext + 564) = 0LL;
  *((_QWORD *)DeferredContext + 567) = 0LL;
  *((_DWORD *)DeferredContext + 1136) = 0;
  DeferredContext[4744] = 0;
  *((_DWORD *)DeferredContext + 1187) = 0;
  DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE((__int64)(DeferredContext + 4776), 0);
  *((_QWORD *)DeferredContext + 606) = 0LL;
  DeferredContext[4856] = 0;
  *((_QWORD *)DeferredContext + 614) = 32LL;
  DeferredContext[4920] = 0;
  *(_QWORD *)(DeferredContext + 4940) = 0LL;
  *((_DWORD *)DeferredContext + 1237) = -1;
  *((_QWORD *)DeferredContext + 622) = 0LL;
  *((_QWORD *)DeferredContext + 623) = 0LL;
  *((_DWORD *)DeferredContext + 1248) = 0;
  *((_DWORD *)DeferredContext + 1249) = 1;
  *((_QWORD *)DeferredContext + 625) = 0LL;
  *((_QWORD *)DeferredContext + 626) = 0LL;
  *((_QWORD *)DeferredContext + 627) = 0LL;
  *((_QWORD *)DeferredContext + 628) = 0LL;
  *((_DWORD *)DeferredContext + 1258) = -1;
  *((_DWORD *)DeferredContext + 1259) = 1;
  *((_QWORD *)DeferredContext + 630) = 0LL;
  *((_QWORD *)DeferredContext + 631) = 0LL;
  *((_DWORD *)DeferredContext + 1264) = 0;
  *((_DWORD *)DeferredContext + 1265) = 1;
  *((_QWORD *)DeferredContext + 635) = 0LL;
  DeferredContext[5136] = 0;
  KeInitializeEvent((PRKEVENT)DeferredContext + 2, v3, 1u);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 256), NotificationEvent, 1u);
  memset(DeferredContext + 288, 0, 0x620uLL);
  memset(DeferredContext + 1856, 0, 0x160uLL);
  memset(DeferredContext + 2208, 0, 0xB8uLL);
  memset(DeferredContext + 2400, 0, 0x70uLL);
  memset(DeferredContext + 2512, 0, 0x250uLL);
  *(_OWORD *)(DeferredContext + 184) = 0LL;
  memset(DeferredContext + 3264, 0, 0x40uLL);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 3208), NotificationEvent, 0);
  KeInitializeTimer((PKTIMER)(DeferredContext + 3888));
  KeInitializeDpc((PRKDPC)(DeferredContext + 3952), (PKDEFERRED_ROUTINE)DxgkpComponentIdleListTimerDpc, DeferredContext);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 562);
  KeInitializeTimer((PKTIMER)DeferredContext + 72);
  KeInitializeDpc((PRKDPC)DeferredContext + 73, (PKDEFERRED_ROUTINE)DxgkpFirstFrameTimerDpc, DeferredContext);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 592);
  *((_QWORD *)DeferredContext + 572) = DxgkpProcessPowerPStateWork;
  *((_QWORD *)DeferredContext + 573) = DeferredContext;
  *((_QWORD *)DeferredContext + 570) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 574);
  *((_QWORD *)DeferredContext + 481) = DeferredContext + 3840;
  *((_QWORD *)DeferredContext + 480) = DeferredContext + 3840;
  *((_QWORD *)DeferredContext + 483) = DeferredContext + 3856;
  *((_QWORD *)DeferredContext + 482) = DeferredContext + 3856;
  *((_QWORD *)DeferredContext + 634) = DeferredContext + 5064;
  *((_QWORD *)DeferredContext + 633) = DeferredContext + 5064;
  *((_QWORD *)DeferredContext + 640) = DxgkDelayedEvictionThread;
  result = (DXGADAPTER *)DeferredContext;
  *((_QWORD *)DeferredContext + 641) = DeferredContext;
  *((_QWORD *)DeferredContext + 638) = 0LL;
  return result;
}
