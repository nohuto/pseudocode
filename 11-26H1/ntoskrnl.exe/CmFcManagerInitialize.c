/*
 * XREFs of CmFcManagerInitialize
 * Callers:
 *     CmFcInitSystem0
 * Callees:
 *     CmFcpInitializeSectionState
 *     CmpWorkItemInitialize
 *     CmSiRWLockInitialize
 *     memset_0
 *     RtlInitializeSwapReference
 */

__int64 *CmFcManagerInitialize()
{
  __int64 i; // rdx
  __int64 v1; // rdx
  int v2; // edx
  __int64 v3; // r9
  int v4; // edx
  __int64 v5; // r9
  int v6; // edx
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // r9
  __int64 *result; // rax

  memset_0(CmFcSystemManager, 0, 0x798uLL);
  CmSiRWLockInitialize(&stru_140EFBE48);
  CmSiRWLockInitialize(&stru_140EFBE50);
  for ( i = 0LL; i != 4; i = v1 + 1 )
  {
    CmFcpInitializeSectionState((__int64)&CmFcSystemManager[2 * i + 5 + i]);
  }
  memset_0(qword_140EFBEC8, 0, 0xE8uLL);
  RtlInitializeSwapReference(qword_140EFBEC8);
  memset_0(&unk_140EFBEE0, 0, 0x60uLL);
  memset_0(&unk_140EFBF40, 0, 0x60uLL);
  RtlInitializeSwapReference(qword_140EFBFB8);
  CmSiRWLockInitialize(&stru_140EFBFD0);
  LODWORD(dword_140EFBFF0) = 275;
  qword_140EFC008 = (__int64)CmFcpManagerDrainUsageNotificationsDpc;
  qword_140EFC010 = (__int64)CmFcSystemManager;
  qword_140EFC028 = 0LL;
  qword_140EFC000 = 0LL;
  CmpWorkItemInitialize(
    (__int64)&stru_140EFC030,
    4,
    (__int64)CmFcpManagerDrainUsageNotificationsWorker,
    (__int64)CmFcSystemManager);
  CmpWorkItemInitialize((__int64)&unk_140EFC078, v2, (__int64)CmFcpManagerRetryUsageNotificationsWorker, v3);
  CmSiRWLockInitialize(&stru_140EFC0B8);
  qword_140EFC0C8 = (__int64)&qword_140EFC0C0;
  qword_140EFC0C0 = (__int64)&qword_140EFC0C0;
  qword_140EFC418 = (__int64)&qword_140EFC410;
  qword_140EFC410 = (__int64)&qword_140EFC410;
  CmSiRWLockInitialize(&stru_140EFC208);
  LODWORD(dword_140EFC450) = 275;
  qword_140EFC468 = (__int64)CmFcpManagerArmFeatureUsageProviderFlushTimerDpc;
  qword_140EFC470 = (__int64)CmFcSystemManager;
  qword_140EFC4A8 = (__int64)CmFcpManagerPublishFeatureUsageDataIfNearCapacityDpc;
  qword_140EFC488 = 0LL;
  qword_140EFC460 = 0LL;
  LODWORD(dword_140EFC490) = 275;
  qword_140EFC4B0 = (__int64)CmFcSystemManager;
  qword_140EFC4C8 = 0LL;
  qword_140EFC4A0 = 0LL;
  RtlInitializeSwapReference(qword_140EFC1F0);
  xmmword_140EFC430 = 0LL;
  CmSiRWLockInitialize(&stru_140EFC448);
  CmpWorkItemInitialize((__int64)&stru_140EFC4E0, v4, (__int64)CmFcpManagerFlushFeatureUsageDataWorker, v5);
  CmpWorkItemInitialize((__int64)&unk_140EFC520, v6, (__int64)CmFcpManagerPublishFeatureUsageDataBuffersWorker, v7);
  CmpWorkItemInitialize(
    (__int64)&stru_140EFC560,
    v8,
    (__int64)CmFcpManagerPublishFeatureUsageDataIfNearCapacityWorker,
    v9);
  result = &qword_140EFC5B8;
  qword_140EFC440 = 0LL;
  qword_140EFC5C0 = (__int64)&qword_140EFC5B8;
  qword_140EFC5B8 = (__int64)&qword_140EFC5B8;
  qword_140EFC428 = (__int64)&qword_140EFC420;
  qword_140EFC420 = (__int64)&qword_140EFC420;
  word_140EFC5B0 = 0;
  byte_140EFC5B2 = 6;
  dword_140EFC5B4 = 0;
  return result;
}
