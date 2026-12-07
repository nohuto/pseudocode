/*
 * XREFs of PopCheckAndHandleThermalConditions
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopIsHibernateSupported
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSqmThermalCriticalShutdown
 *     PopSqmThermalHibernate
 *     PopThermalStandbyEndTracking
 *     PopThermalStandbyNotify
 *     PopThermalWriteShutdownToRegistry
 *     PopTraceCr3Mitigated
 *     PopTraceCr3Tripped
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     PopUpdateOverThrottledCount
 *     ZwUpdateWnfStateData
 */

_QWORD *__fastcall PopCheckAndHandleThermalConditions(__int64 a1)
{
  _QWORD *v1; // rbp
  char v3; // si
  bool v4; // r14
  unsigned __int8 v5; // dl
  _QWORD *result; // rax
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v8; // rbx
  __int64 v9; // rdx
  bool IsHibernateSupported; // bl
  __int64 v11; // rax
  bool v12; // cf
  void *v13; // rdx
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bl

  v1 = *(_QWORD **)(a1 + 48);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 210) && !*(_BYTE *)(a1 + 71) )
  {
    v3 = 1;
    PopSqmThermalCriticalShutdown(a1);
    PopDiagTraceZoneCriticalTripPointExceeded(a1 + 112, v1);
    *(_BYTE *)(a1 + 71) = 1;
  }
  if ( *(_BYTE *)(a1 + 209) )
  {
    PopDiagTraceZoneS4TripPointExceeded(a1 + 112, v1);
    PopSqmThermalHibernate(a1);
    if ( (PopSimulate & 0x4000) == 0 )
    {
      PopAcquirePolicyLock();
      IsHibernateSupported = PopIsHibernateSupported(&PopCapabilities);
      if ( !IsHibernateSupported )
      {
        v3 = 1;
      }
      PopReleasePolicyLock();
      v4 = IsHibernateSupported;
      if ( !v3 )
      {
        goto LABEL_23;
      }
      goto LABEL_12;
    }
    ZwUpdateWnfStateData(&WNF_PO_THERMAL_HIBERNATE_OCCURRED, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  v4 = 0;
  if ( !v3 )
  {
    goto LABEL_4;
  }
LABEL_12:
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(v1, 'mToP');
  v8 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    v9 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
  }
  else
  {
    v9 = 0LL;
  }
  v11 = v9 + 128;
  v12 = v9 != 0;
  v13 = (void *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 228) )
  {
    v13 = 0LL;
  }
  PopThermalWriteShutdownToRegistry(v11 & -(__int64)v12, v13);
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'mToP');
  }
LABEL_23:
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalStateTransitionContext);
  if ( v4 )
  {
    LOBYTE(word_140F10E11) = 1;
  }
  if ( v3 )
  {
    byte_140F10E13 = 1;
  }
  PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
  PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
LABEL_4:
  v5 = *(_BYTE *)(a1 + 224) != 0;
  if ( *(_BYTE *)(a1 + 73) != v5 )
  {
    *(_BYTE *)(a1 + 73) = v5;
    PopUpdateOverThrottledCount(a1, v5);
  }
  result = (_QWORD *)*(unsigned __int8 *)(a1 + 211);
  if ( *(_BYTE *)(a1 + 72) != (_BYTE)result )
  {
    PopDiagTraceThermalStateChange(
      *(_QWORD **)(a1 + 48),
      *(unsigned __int8 *)(a1 + 211),
      (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_ZONE_THERMAL_STANDBY_UPDATE);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemThermalInfo);
    v14 = *(_BYTE *)(a1 + 211);
    *(_BYTE *)(a1 + 72) = v14;
    if ( v14 )
    {
      if ( ++dword_140F10E34 == 1 )
      {
        byte_140F10E3C = 1;
        ++dword_140F10E38;
        PopTraceCr3Tripped();
      }
      PopTraceZoneCr3Tripped(dword_140F10E38, a1);
    }
    else
    {
      PopTraceZoneCr3Mitigated(dword_140F10E38, a1);
      --dword_140F10E34;
    }
    if ( dword_140F10E34 )
    {
      v17 = 1;
    }
    else
    {
      v17 = 0;
      PopThermalStandbyEndTracking(0LL, v15, v16);
      PopTraceCr3Mitigated();
      if ( HIBYTE(word_140F10E30) )
      {
        PopThermalStandbyNotify(0);
        HIBYTE(word_140F10E30) = 0;
        return PopReleaseRwLock((signed __int64 *)&PopSystemThermalInfo);
      }
    }
    if ( !v4 && v17 && (_BYTE)word_140F10E30 && !HIBYTE(word_140F10E30) )
    {
      PopThermalStandbyNotify(1);
      word_140F10E30 = 256;
    }
    return PopReleaseRwLock((signed __int64 *)&PopSystemThermalInfo);
  }
  return result;
}
