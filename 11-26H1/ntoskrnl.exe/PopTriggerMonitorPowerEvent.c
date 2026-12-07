/*
 * XREFs of PopTriggerMonitorPowerEvent
 * Callers:
 *     PopProcessSessionDisplayStateChange
 *     TtmpInitiateModernStandbyTransition
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerStateEvent
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

__int64 __fastcall PopTriggerMonitorPowerEvent(char a1, int a2)
{
  __int64 i; // rax
  int v4; // esi
  __int64 j; // rcx
  __int64 v6; // rbx
  unsigned int *v7; // r14
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // r8
  unsigned int v14; // esi
  unsigned int v15; // edi
  unsigned int v16; // ebx
  int v17; // [rsp+50h] [rbp+18h] BYREF
  int v18; // [rsp+58h] [rbp+20h] BYREF

  v17 = 0;
  v18 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x3A )
    {
      return (unsigned int)-1073741811;
    }
    if ( PopMonitorEventMapping[2 * i] == a2 )
    {
      break;
    }
  }
  v4 = dword_140FC0A24[2 * i];
  if ( !v4 )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)j >= 0x38 )
    {
      return (unsigned int)-1073741823;
    }
    v6 = 48 * j;
    v7 = (unsigned int *)((char *)&PopPowerEventTable + 48 * j);
    if ( *v7 == v4 )
    {
      break;
    }
  }
  if ( !v7 )
  {
    return (unsigned int)-1073741823;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerEventLock);
  v17 = 0;
  LOBYTE(v8) = a1;
  v18 = 0;
  v9 = guard_dispatch_icall_no_overrides(v8, &v17, &v18);
  v10 = (unsigned int)PopPowerEventTraceCount;
  ++*(_QWORD *)&algn_140FD8010[v6];
  v11 = v17;
  *(_QWORD *)&algn_140FD8010[v6 + 8] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v12 = 3 * v10;
  PopPowerEventTrace[2 * v12] = v4;
  PopPowerEventTraceCount = ((_BYTE)v10 + 1) & 0x1F;
  dword_140F0E644[2 * v12] = v9;
  dword_140F0E648[2 * v12] = v11;
  qword_140F0E650[v12] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( v9 >= 0 )
  {
    PopDiagTracePowerStateEvent(v4, v11);
    v14 = v17;
    if ( v17 )
    {
      v15 = *v7;
      v16 = *(_DWORD *)((char *)&unk_140FD8000 + v6);
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
      v9 = PopPowerAggregatorHandleIntentUnsafe((_QWORD *)v14, &v18, v16, v15);
      PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
    }
  }
  PopReleaseRwLock((signed __int64 *)&PopPowerEventLock);
  return (unsigned int)v9;
}
