/*
 * XREFs of ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DxgkCddWaitForVerticalBlankEvent@@YAJQEAXIIPEAPEAU_KEVENT@@PEBD@Z
 *     ?WaitForVSync@REMOTE_VSYNC@@QEAAJXZ
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ?LogWaitForVsyncCalls@BLTQUEUE@@AEAAXXZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::EnableVSyncEventSignaling(BLTQUEUE *this)
{
  __int64 v2; // rdx

  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    _InterlockedExchange64((volatile __int64 *)this + 120, KeQueryPerformanceCounter(0LL).QuadPart);
  }
  else
  {
    *((LARGE_INTEGER *)this + 120) = KeQueryPerformanceCounter(0LL);
  }
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) |= 8u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 168, 1);
  }
  KeSetEvent((PRKEVENT)this + 23, 0, 0);
  BLTQUEUE::LogWaitForVsyncCalls(this, v2);
}
