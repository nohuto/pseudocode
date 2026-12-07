/*
 * XREFs of WheaInitializeServices
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     WheapInitializeInUsePageOfflineNotifications
 *     WheapSetDefaultErrorSourceConfiguration
 */

PVOID *WheaInitializeServices()
{
  signed __int32 v1[10]; // [rsp+0h] [rbp-28h] BYREF

  WheapSetDefaultErrorSourceConfiguration();
  WheapPfaLock = 0LL;
  qword_140EEFFB0 = (__int64)&WheapPfaList;
  WheapPfaList = &WheapPfaList;
  _InterlockedOr(v1, 0);
  WheapPfaInitialized = 1;
  unk_140EFC9A8 = &qword_140EFC9A0;
  qword_140EFC9A0 = &qword_140EFC9A0;
  unk_140EFC968 = &WheapLiveDumpRecordList;
  WheapLiveDumpRecordList = &WheapLiveDumpRecordList;
  qword_140EFEB58 = (__int64)WheapDeferredRecoveryServiceDpcRoutine;
  WheaDrsWorkItem.WorkerRoutine = (void (__fastcall *)(void *))WheapDeferredRecoveryServiceWorker;
  WheapLiveDumpLock.Count = 1;
  unk_140EFC988 = 0LL;
  unk_140EFC990 = 0;
  unk_140EFC998 = 1;
  unk_140EFC99A = 6;
  unk_140EFC99C = 0;
  WheaPassiveDrsListLock = 0LL;
  LODWORD(WheaDrsDpc) = 275;
  qword_140EFEB60 = 0LL;
  qword_140EFEB78 = 0LL;
  qword_140EFEB50 = 0LL;
  WheaDrsWorkItem.Parameter = 0LL;
  WheaDrsWorkItem.List.Flink = 0LL;
  _InterlockedOr(v1, 0);
  WheaDrsInitialized = 1;
  return WheapInitializeInUsePageOfflineNotifications();
}
