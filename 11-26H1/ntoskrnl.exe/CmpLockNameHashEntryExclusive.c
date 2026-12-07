/*
 * XREFs of CmpLockNameHashEntryExclusive
 * Callers:
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpGetNameControlBlock
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall CmpLockNameHashEntryExclusive(unsigned int a1)
{
  struct _KTHREAD *v1; // rdi
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx

  v1 = (struct _KTHREAD *)((char *)CmpNameCacheTable
                         + 16
                         * (((unsigned __int16)(-30045 * (a1 ^ (a1 >> 9))) ^ (unsigned __int16)((101027
                                                                                               * (a1 ^ (a1 >> 9))) >> 9)) & 0x7FF));
  v2 = (AutoBoost *)KeAbPreAcquire(v1, 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64(&v1->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v1, v2, v1);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}
