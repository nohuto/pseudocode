/*
 * XREFs of PopFreePowerLimitRequest
 * Callers:
 *     PoCreatePowerLimitRequest
 *     PoDeletePowerLimitRequest
 * Callees:
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PoDestroyReasonContext
 *     PopAcquireRwLockExclusive
 *     PopCleanPowerLimitExtension
 *     PopDiagTracePowerLimitRequest
 *     PopEvaluatePowerLimitChange
 *     PopGetDope
 *     PopReleaseRwLock
 *     PopThermalUpdateTelemetryClientCount
 *     PopTracePowerLimitHistogram
 *     PopUpdatePowerLimitTimeTracking
 */

_QWORD *__fastcall PopFreePowerLimitRequest(_QWORD *P)
{
  _QWORD *v2; // rdi
  unsigned int i; // ebp
  char v4; // bp
  _QWORD *v5; // rax
  _QWORD **v6; // rcx
  struct _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-58h] BYREF

  memset(&Event, 0, sizeof(Event));
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerLimitExtensionLock);
  v2 = (_QWORD *)P[8];
  if ( !v2 )
  {
    goto LABEL_23;
  }
  PopReleaseRwLock((signed __int64 *)&PopPowerLimitExtensionLock);
  PopAcquireRwLockExclusive((struct _KTHREAD *)(v2 + 4));
  if ( *((_BYTE *)P + 16) )
  {
    *((_BYTE *)P + 16) = 0;
    PopDiagTracePowerLimitRequest((__int64)P, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_REQUEST_REMOVE);
    if ( *((_BYTE *)P + 48) )
    {
      for ( i = 0; i < *((_DWORD *)P + 8); ++i )
      {
        PopUpdatePowerLimitTimeTracking((__int64)P, i);
      }
      PopTracePowerLimitHistogram((__int64)P);
      PopThermalUpdateTelemetryClientCount(0);
      *((_BYTE *)P + 48) = 0;
    }
    PopEvaluatePowerLimitChange((__int64)v2);
  }
  PopReleaseRwLock(v2 + 4);
  v4 = 0;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerLimitExtensionLock);
  PopAcquireRwLockExclusive((struct _KTHREAD *)(v2 + 4));
  if ( P[8] )
  {
    v5 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P )
    {
      goto LABEL_30;
    }
    v6 = (_QWORD **)P[1];
    if ( *v6 != P )
    {
      goto LABEL_30;
    }
    *v6 = v5;
    v5[1] = v6;
    P[8] = 0LL;
    if ( (_QWORD *)v2[2] == v2 + 2 )
    {
      v7 = (struct _DEVICE_OBJECT *)v2[7];
      if ( !v7 )
      {
LABEL_16:
        v4 = 1;
        goto LABEL_17;
      }
      *(_QWORD *)(PopGetDope(v7) + 72) = 0LL;
      v8 = *v2;
      if ( *(_QWORD **)(*v2 + 8LL) == v2 )
      {
        v9 = (_QWORD *)v2[1];
        if ( (_QWORD *)*v9 == v2 )
        {
          *v9 = v8;
          *(_QWORD *)(v8 + 8) = v9;
          *v2 = 0LL;
          goto LABEL_16;
        }
      }
LABEL_30:
      __fastfail(3u);
    }
  }
LABEL_17:
  PopReleaseRwLock(v2 + 4);
  PopReleaseRwLock((signed __int64 *)&PopPowerLimitExtensionLock);
  if ( v4 )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)(v2 + 4));
    if ( *((_DWORD *)v2 + 44) || *((_DWORD *)v2 + 45) )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2[23] = &Event;
      PopReleaseRwLock(v2 + 4);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      PopAcquireRwLockExclusive((struct _KTHREAD *)(v2 + 4));
      v2[23] = 0LL;
    }
    PopReleaseRwLock(v2 + 4);
    PopCleanPowerLimitExtension(v2);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerLimitExtensionLock);
LABEL_23:
  v10 = (_QWORD *)P[3];
  if ( v10 )
  {
    PoDestroyReasonContext(v10);
    P[3] = 0LL;
  }
  v11 = (void *)P[7];
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'mlPP');
    P[7] = 0LL;
  }
  v12 = (void *)P[5];
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'mlPP');
    P[5] = 0LL;
  }
  ExFreePoolWithTag(P, 'mlPP');
  return PopReleaseRwLock((signed __int64 *)&PopPowerLimitExtensionLock);
}
