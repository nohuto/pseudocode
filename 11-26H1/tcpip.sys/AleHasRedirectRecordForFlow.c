/*
 * XREFs of AleHasRedirectRecordForFlow
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AlepComputeRedirectRecordSignature
 *     AleReleaseEndpointLock
 *     INETADDR_ISEQUAL
 *     WfpHashtableFind
 */

char __fastcall AleHasRedirectRecordForFlow(PKSPIN_LOCK SpinLock, SOCKADDR *b, _QWORD *a3)
{
  char result; // al
  char v7; // bp
  ULONG_PTR v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  result = 0;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( SpinLock[86] )
  {
    v7 = 0;
    v8 = AlepComputeRedirectRecordSignature(b);
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, "AleHasRedirectRecordForFlow");
    for ( i = WfpHashtableFind((_RTL_DYNAMIC_HASH_TABLE *)SpinLock[86], v8, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[86], &Context) )
    {
      if ( INETADDR_ISEQUAL((const SOCKADDR *)&i[2].Linkage.Blink, b) )
      {
        v7 = 1;
        if ( a3 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v10 + 480), 1u);
          *a3 = v11;
        }
        break;
      }
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    return v7;
  }
  return result;
}
