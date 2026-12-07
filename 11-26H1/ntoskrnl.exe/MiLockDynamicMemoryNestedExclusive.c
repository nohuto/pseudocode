/*
 * XREFs of MiLockDynamicMemoryNestedExclusive
 * Callers:
 *     MiAcquireAddMemoryLocks
 *     MiNodeZeroConductor
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void MiLockDynamicMemoryNestedExclusive()
{
  AutoBoost *v0; // rax
  void *v1; // rdx
  AutoBoost *v2; // rbx

  v0 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E38188, 0LL);
  v2 = v0;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E38188, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E38188, v0, (struct _KTHREAD *)&qword_140E38188);
  }
  if ( v2 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v2, v1);
    }
    else
    {
      *((_BYTE *)v2 + 10) = 1;
    }
  }
}
