/*
 * XREFs of FlpResetWolPatternEntries @ 0x140154FB4
 * Callers:
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x14012AF40 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140103F1C (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

void __fastcall FlpResetWolPatternEntries(volatile signed __int32 *Context)
{
  volatile signed __int32 *v2; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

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
