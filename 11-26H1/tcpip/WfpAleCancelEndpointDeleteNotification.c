/*
 * XREFs of WfpAleCancelEndpointDeleteNotification @ 0x1400E6ED0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1400E7320 (WfpAleAcquireEndpointContextFromHandle.c)
 */

__int64 __fastcall WfpAleCancelEndpointDeleteNotification(ULONG_PTR a1, PVOID a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  PVOID *v6; // rdi
  unsigned int v7; // esi
  __int64 v9; // rcx
  PVOID *i; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = WfpAleAcquireEndpointContextFromHandle(a1);
  if ( v3 )
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v4, (int)"WfpAleAcquireEndpointContextFromHandle", v3);
  }
  else
  {
    AleAcquireEndpointLockEx(0LL, &LockHandle, (__int64)"WfpAleCancelEndpointDeleteNotification");
    if ( (MEMORY[0x34] & 0x100000) != 0 )
    {
      v6 = 0LL;
      v7 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleCancelEndpointDeleteNotification", 259);
    }
    else
    {
      v9 = 624LL;
      v7 = 0;
      for ( i = (PVOID *)MEMORY[0x270]; ; i = (PVOID *)*i )
      {
        v6 = 0LL;
        if ( !i )
          break;
        v6 = i;
        if ( i[4] == a2 )
        {
          *(_QWORD *)v9 = *i;
          break;
        }
        v9 = (__int64)i;
      }
    }
    AleReleaseEndpointLock(0LL, &LockHandle);
    if ( v6 )
    {
      ObfDereferenceObject(v6[1]);
      ExFreePoolWithTag(v6, 0);
    }
    if ( gAleDebugEnabled && MEMORY[0x98] != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(MEMORY[0x98] + 60LL));
    WfpAleDecrementWaitRef(128LL);
  }
  return v7;
}
