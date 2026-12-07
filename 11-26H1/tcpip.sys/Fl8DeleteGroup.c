/*
 * XREFs of Fl8DeleteGroup
 * Callers:
 *     FlpSerializedNdisAddGroupWorker
 * Callees:
 *     FlpDeleteGroupUnderLock
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 */

void __fastcall Fl8DeleteGroup(__int64 **a1)
{
  __int64 *v1; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE *v2; // rbx
  _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( v1 )
  {
    v2 = (PEX_RUNDOWN_REF_CACHE_AWARE *)*v1;
    FlpInterfaceAcquireWriteLock(*v1, &v3);
    FlpDeleteGroupUnderLock(v2, (__int64)v1);
    FlpInterfaceReleaseReadLock((__int64)v2, &v3);
  }
}
