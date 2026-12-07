/*
 * XREFs of CmFcpManagerDrainUsageNotifications
 * Callers:
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcpManagerDrainUsageNotificationsWorker
 *     CmFcpManagerRetryUsageNotificationsWorker
 *     CmFcpManagerSoftwareHiveReady
 * Callees:
 *     CmFcpManagerArmFeatureUsageRetryTimer
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcDrainDelayedUsageReportBuffer
 *     RtlUpdateSwapReference
 */

void __fastcall CmFcpManagerDrainUsageNotifications(__int64 a1, char a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  int v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  char v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0LL;
  v8 = 0;
  v4 = (_QWORD *)(a1 + 376);
  v5 = *v4 & 1LL;
  v6 = (unsigned int)v5;
  RtlUpdateSwapReference((__int64)v4, (v5 - 1) & 1);
  RtlpFcBufferManagerReferenceBuffers(a1 + 136, (__int64)&v10, &v9);
  v7 = v9;
  RtlpFcDrainDelayedUsageReportBuffer(
    *(_DWORD **)(a1 + 8 * v6 + 416),
    a2,
    *(unsigned int **)(v9 + 56),
    *(_QWORD *)(v9 + 64),
    &v8);
  RtlpFcBufferManagerDereferenceBuffers((volatile signed __int64 *)(a1 + 136), v7);
  if ( v8 )
  {
    CmFcpManagerArmFeatureUsageRetryTimer(a1);
  }
}
