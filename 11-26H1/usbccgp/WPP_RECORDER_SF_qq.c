/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1400093E0
 * Callers:
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     DispatchFdoSetPower @ 0x140004590 (DispatchFdoSetPower.c)
 *     DispatchFdoPower @ 0x140004D34 (DispatchFdoPower.c)
 *     PdoIdleCancelComplete @ 0x1400050E0 (PdoIdleCancelComplete.c)
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x140008520 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140008654 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchPdoWaitWake @ 0x140008FF4 (DispatchPdoWaitWake.c)
 *     WaitWakeCancelComplete @ 0x140009820 (WaitWakeCancelComplete.c)
 *     CancelParentWaitWakeArg @ 0x1400098FC (CancelParentWaitWakeArg.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140009B40 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     CancelRemoteWakeNotificationIrp @ 0x14000A5D8 (CancelRemoteWakeNotificationIrp.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x14000A730 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchFdoWaitWake @ 0x14000AAC4 (DispatchFdoWaitWake.c)
 *     ProcessWakeNotificationWorker @ 0x14000DBA0 (ProcessWakeNotificationWorker.c)
 *     CompletionForSuspendControlRequest @ 0x14000EAA0 (CompletionForSuspendControlRequest.c)
 *     CompletionRemoteWakeNotication @ 0x140010370 (CompletionRemoteWakeNotication.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014990 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014C1C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     FdoRemoveDevice @ 0x140029970 (FdoRemoveDevice.c)
 *     PdoInvokeIdleCallbackWorker @ 0x14002C800 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qq(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp-10h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      8LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 8LL, va1, 8LL, 0LL, v13, v14);
}
