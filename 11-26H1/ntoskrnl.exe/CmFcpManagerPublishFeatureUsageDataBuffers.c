/*
 * XREFs of CmFcpManagerPublishFeatureUsageDataBuffers
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffersWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmFcpConnectToAlpcServer
 *     CmFcpManagerArmFeatureUsageProviderPublishTimer
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpSendFeatureUsageReportAlpcMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExUnsubscribeWnfStateChange
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     ZwAlpcDisconnectPort
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

void __fastcall CmFcpManagerPublishFeatureUsageDataBuffers(_QWORD *a1)
{
  _EX_RUNDOWN_REF *v2; // rcx
  int v3; // eax
  struct _KLOCK_ENTRIES *v4; // r9
  volatile signed __int64 *v5; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  HANDLE v9; // rsi
  __int64 *i; // r14
  signed __int64 v11; // rax
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  HANDLE PortHandle; // [rsp+80h] [rbp+8h] BYREF

  PortHandle = 0LL;
  KeWaitForSingleObject(a1 + 238, Executive, 0, 0, 0LL);
  v2 = (_EX_RUNDOWN_REF *)a1[237];
  if ( v2 )
  {
    ExUnsubscribeWnfStateChange(v2);
    a1[237] = 0LL;
  }
  v3 = CmFcpConnectToAlpcServer(&PortHandle, 0);
  if ( v3 == -1073741772 || v3 == -1073740031 )
  {
    if ( ZwUpdateWnfStateData(&WNF_CMFC_FEATURE_USAGE_DATA_PUBLISH_READY, 0LL, 0, 0LL, 0LL, 0, 0) < 0 )
    {
      goto LABEL_24;
    }
    v3 = CmFcpConnectToAlpcServer(&PortHandle, 1);
  }
  if ( v3 < 0 || v3 == 258 )
  {
    CmFcpManagerArmFeatureUsageProviderPublishTimer((__int64)a1);
LABEL_24:
    v9 = PortHandle;
    goto LABEL_25;
  }
  v5 = a1 + 193;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 193), 0LL, 0LL, v4);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 386, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(a1 + 193, v6, (struct _KTHREAD *)(a1 + 193));
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = PortHandle;
  for ( i = (__int64 *)a1[188]; ; i = (__int64 *)*i )
  {
    v11 = _InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6;
    if ( i == a1 + 188 )
    {
      break;
    }
    if ( v11 == 2 )
    {
      ExfTryToWakePushLock(a1 + 193);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 193));
    if ( (int)CmFcpSendFeatureUsageReportAlpcMessage(v9, i + 4, *((_DWORD *)i + 4)) < 0 )
    {
      CmFcpManagerArmFeatureUsageProviderPublishTimer((__int64)a1);
      goto LABEL_30;
    }
    *((_DWORD *)i + 6) = i[3] & 0xFFFFFFF8 | 2;
    v13 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 193), 0LL, 0LL, v12);
    v15 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(a1 + 193, v13, (struct _KTHREAD *)(a1 + 193));
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v14);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
  }
  if ( v11 == 2 )
  {
    ExfTryToWakePushLock(a1 + 193);
  }
  KeAbPostRelease((ULONG_PTR)(a1 + 193));
LABEL_30:
  CmFcpManagerOnFeatureUsageDataTransferComplete((__int64)a1, v16, v17, v18);
LABEL_25:
  if ( v9 )
  {
    ZwAlpcDisconnectPort(v9, 0);
    ZwClose(v9);
  }
}
