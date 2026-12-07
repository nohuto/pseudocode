/*
 * XREFs of ?UninitializeSensor@CBaseInput@@QEAAXXZ
 * Callers:
 *     CleanupSensorExplicitly
 * Callees:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CBaseInput::UninitializeSensor(CBaseInput *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( !CBaseInput::ExecutingOnSensorHostingThread(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 979);
  }
  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 40LL))(this);
  CRIMBase::CleanupHandles(this, v2, v3);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 164);
  *((_QWORD *)this + 165) = 0LL;
  W32ReleasePushLockExclusiveEx((CBaseInput *)((char *)this + 1312));
}
