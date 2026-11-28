/*
 * XREFs of WfpAleInsertEndpoint @ 0x1C009B3E8
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizeListen @ 0x1C006D4D0 (WfpAleAuthorizeListen.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009B110 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAleAuthorizePort @ 0x1C01440A0 (WfpAleAuthorizePort.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rbx
  char *v3; // rsi
  int v4; // edx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
  v3 = (char *)endpointHandleTable + v2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v2 + 64), &LockHandle);
  v4 = 0;
  if ( *((int *)v3 + 18) >= 0 )
  {
    v5 = v3 + 128;
    do
    {
      while ( *v5 )
        ;
      ++v4;
      v5 += 16;
    }
    while ( v4 <= *((_DWORD *)v3 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v2 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v2 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v2 + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v2 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
