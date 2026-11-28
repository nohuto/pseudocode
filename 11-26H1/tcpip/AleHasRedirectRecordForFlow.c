/*
 * XREFs of AleHasRedirectRecordForFlow @ 0x1400A7E54
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     INETADDR_ISEQUAL @ 0x1400B03DC (INETADDR_ISEQUAL.c)
 *     WfpHashtableFind @ 0x1400E1850 (WfpHashtableFind.c)
 *     AlepComputeRedirectRecordSignature @ 0x140133218 (AlepComputeRedirectRecordSignature.c)
 */

char __fastcall AleHasRedirectRecordForFlow(PKSPIN_LOCK SpinLock, __int64 a2, _QWORD *a3)
{
  char result; // al
  char v7; // bp
  __int64 v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  result = 0;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
    *a3 = 0LL;
  if ( SpinLock[86] )
  {
    v7 = 0;
    v8 = AlepComputeRedirectRecordSignature(a2);
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"AleHasRedirectRecordForFlow");
    for ( i = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)WfpHashtableFind(SpinLock[86], v8, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[86], &Context) )
    {
      if ( (unsigned __int8)INETADDR_ISEQUAL(
                              &i[2].Linkage.Blink,
                              a2,
                              i,
                              &i[-1].Linkage.Blink,
                              Context.ChainHead,
                              Context.PrevLinkage,
                              Context.Signature,
                              LockHandle.LockQueue.Next,
                              LockHandle.LockQueue.Lock,
                              *(_QWORD *)&LockHandle.OldIrql) )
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
