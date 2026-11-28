/*
 * XREFs of RssActivityAttachClient @ 0x1C00A20F0
 * Callers:
 *     <none>
 * Callees:
 *     RssUpdateAllPrimaryInterfaces @ 0x1C00A2180 (RssUpdateAllPrimaryInterfaces.c)
 */

__int64 __fastcall RssActivityAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 **a6)
{
  __int64 *PoolWithTag; // rax
  __int64 *v7; // rbx
  KIRQL v8; // al
  __int64 **v9; // rcx

  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x63737352u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  PoolWithTag[2] = a5;
  *a6 = PoolWithTag;
  v8 = KeAcquireSpinLockRaiseToDpc(&RssActivityClientListLock);
  v9 = (__int64 **)qword_1C01C1B98;
  *v7 = (__int64)&RssActivityClientList;
  v7[1] = (__int64)v9;
  if ( *v9 != &RssActivityClientList )
    __fastfail(3u);
  *v9 = v7;
  qword_1C01C1B98 = (__int64)v7;
  KeReleaseSpinLock(&RssActivityClientListLock, v8);
  RssUpdateAllPrimaryInterfaces(v7);
  return 0LL;
}
