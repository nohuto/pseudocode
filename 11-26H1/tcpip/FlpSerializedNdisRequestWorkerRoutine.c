/*
 * XREFs of FlpSerializedNdisRequestWorkerRoutine @ 0x1401AFA50
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall FlpSerializedNdisRequestWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  void **v3; // rsi
  void ***v4; // rdi
  void **v5; // rax
  struct _LOCK_STATE_EX v6; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  FlpInterfaceAcquireWriteLock((__int64)Context, &v6);
  v3 = (void **)(Context + 104);
  while ( 1 )
  {
    v4 = (void ***)*v3;
    if ( *v3 == v3 )
      break;
    if ( v4[1] != v3 || (v5 = *v4, (*v4)[1] != v4) )
      __fastfail(3u);
    *v3 = v5;
    v5[1] = v3;
    FlpInterfaceReleaseReadLock((__int64)Context, &v6);
    ((void (__fastcall *)(char *, void ***))v4[2])(Context, v4);
    PplFreeToLookasideList((__int64)FlpRequestBlockPool, v4);
    FlpInterfaceAcquireWriteLock((__int64)Context, &v6);
  }
  *((_DWORD *)Context + 49) &= ~0x10u;
  FlpInterfaceReleaseReadLock((__int64)Context, &v6);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u);
}
