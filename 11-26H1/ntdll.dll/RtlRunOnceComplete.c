/*
 * XREFs of RtlRunOnceComplete
 * Callers:
 *     EtwpRegisterProvider
 *     LdrpEnableUMGLTracingStateSync
 *     LdrpInitMuiCrits
 *     RtlCapabilityCheck
 *     RtlpFcEnsureSubscriptionManagerStarted
 *     RtlpFeatureConfigurationCloneComplete
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlRandomEx
 *     RtlRunOnceExecuteOnce
 * Callees:
 *     ZwAlertThreadByThreadId
 */

NTSTATUS RtlRunOnceComplete(PRTL_RUN_ONCE RunOnce, ULONG Flags, PVOID Context)
{
  int v4; // ecx
  BOOL v5; // eax
  bool v6; // zf
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned __int64 Value; // r9
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // r8
  unsigned __int64 v15; // rbx
  void *v16; // rcx
  NTSTATUS v17; // ecx

  if ( ((Flags - 1) & Flags) != 0 || (Flags & 0xFFFFFFF9) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v4 = 0;
  v5 = (Flags & 2) == 0;
  v6 = (Flags & 4) == 0;
  v7 = 2LL;
  if ( v6 )
  {
    v4 = 2;
  }
  v8 = v5 | v4;
  if ( Context && (v8 < 2 || ((unsigned __int8)Context & 3) != 0) )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  _m_prefetchw(RunOnce);
  if ( v8 < 2 )
  {
    v7 = 0LL;
  }
  v10 = v7 | (unsigned __int64)Context & 0xFFFFFFFFFFFFFFFCuLL;
  v11 = RunOnce->Value & 3;
  if ( v11 == 1 )
  {
    if ( (v8 & 1) != 0 )
    {
      v12 = _InterlockedExchange64((volatile __int64 *)RunOnce, v10);
      if ( (v12 & 3) != 1 )
      {
        return STATUS_INVALID_OWNER;
      }
      v13 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v13 )
      {
        do
        {
          v15 = *(_QWORD *)v13;
          v16 = *(void **)(v13 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v13 + 36), 2u);
          ZwAlertThreadByThreadId(v16);
          v13 = v15;
        }
        while ( v15 );
      }
      return 0;
    }
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( v11 != 3 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( (v8 & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v17 = 0;
  Value = RunOnce->Value;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, v10, Value) != Value )
  {
    return STATUS_OBJECT_NAME_COLLISION;
  }
  return v17;
}
