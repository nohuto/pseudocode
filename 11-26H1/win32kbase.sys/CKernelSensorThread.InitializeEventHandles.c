/*
 * XREFs of ?InitializeEventHandles@CKernelSensorThread@@QEAAJPEAX0@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?InitializeRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@QEAAJPEAPEAX@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ConvertUserToKernelEventHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKernelSensorThread::InitializeEventHandles(CKernelSensorThread *this, void *a2, void *a3)
{
  int refreshed; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  CCompositionRefreshRateBooster *v14; // rcx

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1);
  refreshed = ConvertUserToKernelEventHandle(a2, (HANDLE *)this + 6);
  if ( refreshed < 0
    || (refreshed = ConvertUserToKernelEventHandle(a3, (HANDLE *)this + 7), refreshed < 0)
    || (UserSessionState = W32GetUserSessionState(v9, v8),
        refreshed = ObOpenObjectByPointer(
                      *(PVOID *)(UserSessionState + 17864),
                      0x200u,
                      0LL,
                      0x1F0003u,
                      (POBJECT_TYPE)ExEventObjectType,
                      0,
                      (PHANDLE)this + 8),
        refreshed < 0)
    || (v13 = W32GetUserSessionState(v12, v11),
        refreshed = ObOpenObjectByPointer(
                      *(PVOID *)(v13 + 20608),
                      0x200u,
                      0LL,
                      0x1F0003u,
                      (POBJECT_TYPE)ExEventObjectType,
                      0,
                      (PHANDLE)this + 9),
        refreshed < 0)
    || (refreshed = CCompositionRefreshRateBooster::InitializeRefreshRateUnboostTimer(v14, (void **)this + 10),
        refreshed < 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 367);
  }
  W32ReleasePushLockExclusiveEx((CKernelSensorThread *)((char *)this + 8));
  return (unsigned int)refreshed;
}
