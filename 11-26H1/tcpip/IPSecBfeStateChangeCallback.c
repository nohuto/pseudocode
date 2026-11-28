/*
 * XREFs of IPSecBfeStateChangeCallback @ 0x14019F9D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     IPSecProcessBfeStopNotification @ 0x14019FA74 (IPSecProcessBfeStopNotification.c)
 */

void __fastcall IPSecBfeStateChangeCallback(__int64 a1, int a2)
{
  int v2; // edx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  HANDLE engineHandle; // [rsp+70h] [rbp+18h] BYREF

  engineHandle = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a2 - 2;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      IPSecProcessBfeStopNotification();
      v3 = FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, &engineHandle);
      if ( v3 )
      {
        WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEngineOpen0", v3);
      }
      else
      {
        WfpAcquireSpinLock(&qword_140230E48, &LockHandle);
        ::engineHandle = engineHandle;
        byte_140230E51 = 1;
        WfpReleaseSmallWriteLock(v5, &LockHandle);
      }
    }
  }
  else
  {
    IPSecProcessBfeStopNotification();
  }
}
