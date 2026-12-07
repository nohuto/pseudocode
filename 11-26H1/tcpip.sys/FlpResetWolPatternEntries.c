/*
 * XREFs of FlpResetWolPatternEntries
 * Callers:
 *     FlpSerializedWolCapabilitiesUpdateWorker
 * Callees:
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpSerializedWolPatternRequestUnderLock
 */

void __fastcall FlpResetWolPatternEntries(volatile signed __int32 *Context)
{
  volatile signed __int32 *v2; // rbx
  _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  FlpInterfaceAcquireWriteLock((__int64)Context, &v3);
  v2 = (volatile signed __int32 *)*((_QWORD *)Context + 111);
  while ( v2 != Context + 222 )
  {
    v2 = *(volatile signed __int32 **)v2;
    FlpSerializedWolPatternRequestUnderLock(Context);
  }
  FlpInterfaceReleaseReadLock((__int64)Context, &v3);
}
