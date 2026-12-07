/*
 * XREFs of ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?ResetSystemColors@@YAXXZ
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?SyncAndTestFreeze@tagPROCESSINFO@@QEAA_NXZ
 *     ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 *     DestroyThreadsObjects
 *     HandleInputDestDestruction
 *     PostEvent
 *     PostThreadEvent
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 */

AtomicExecutionCheck *__fastcall AtomicExecutionCheck::AtomicExecutionCheck(AtomicExecutionCheck *a1)
{
  *(_BYTE *)a1 = 0;
  *((_QWORD *)a1 + 1) = 0LL;
  AtomicExecutionCheck::Arm(a1);
  return a1;
}
