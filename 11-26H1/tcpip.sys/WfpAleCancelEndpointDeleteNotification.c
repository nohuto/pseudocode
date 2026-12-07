/*
 * XREFs of WfpAleCancelEndpointDeleteNotification
 * Callers:
 *     <none>
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleAcquireEndpointContextFromHandle
 *     WfpAleDecrementWaitRef
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleCancelEndpointDeleteNotification(_LIST_ENTRY *a1, PVOID a2)
{
  int v3; // eax
  __int64 v4; // rcx
  PKSPIN_LOCK v5; // rbx
  __int64 v6; // rcx
  PVOID *v7; // rdi
  unsigned int v8; // esi
  PVOID *v10; // rcx
  PVOID *i; // rax
  KSPIN_LOCK v12; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp+18h] BYREF

  SpinLock = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = WfpAleAcquireEndpointContextFromHandle(a1, &SpinLock);
  if ( v3 )
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v4, "WfpAleAcquireEndpointContextFromHandle", v3);
  }
  else
  {
    v5 = SpinLock;
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, "WfpAleCancelEndpointDeleteNotification");
    if ( (*((_DWORD *)v5 + 13) & 0x100000) != 0 )
    {
      v7 = 0LL;
      v8 = WfpReportSysErrorAsNtStatus(v6, "WfpAleCancelEndpointDeleteNotification", 259);
    }
    else
    {
      v10 = (PVOID *)(v5 + 78);
      v8 = 0;
      for ( i = (PVOID *)v5[78]; ; i = (PVOID *)*i )
      {
        v7 = 0LL;
        if ( !i )
        {
          break;
        }
        v7 = i;
        if ( i[4] == a2 )
        {
          *v10 = *i;
          break;
        }
        v10 = i;
      }
    }
    AleReleaseEndpointLock((__int64)v5, &LockHandle);
    if ( v7 )
    {
      ObfDereferenceObject(v7[1]);
      ExFreePoolWithTag(v7, 0);
    }
    if ( gAleDebugEnabled )
    {
      v12 = v5[19];
      if ( v12 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 60));
      }
    }
    WfpAleDecrementWaitRef((__int64)(v5 + 16));
  }
  return v8;
}
