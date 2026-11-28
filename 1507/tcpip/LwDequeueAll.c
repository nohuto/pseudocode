/*
 * XREFs of LwDequeueAll @ 0x1C013EEF4
 * Callers:
 *     LwWorker @ 0x1C013F150 (LwWorker.c)
 * Callees:
 *     LwLockQueue @ 0x1C013F0C8 (LwLockQueue.c)
 */

__int64 __fastcall LwDequeueAll(__int64 **a1)
{
  KIRQL v2; // al
  __int64 v3; // rdi
  KSPIN_LOCK *v4; // rcx

  v2 = LwLockQueue(a1, 0LL);
  v3 = **a1;
  **a1 = 0LL;
  a1[12] = (__int64 *)((char *)a1[12] + 1);
  a1[1] = *a1;
  *((_DWORD *)a1 + 22) = 0;
  if ( !v3 )
    *((_BYTE *)a1 + 32) = 0;
  v4 = (KSPIN_LOCK *)(a1 + 3);
  if ( v2 == 2 )
    KeReleaseSpinLockFromDpcLevel(v4);
  else
    KeReleaseSpinLock(v4, v2);
  return v3;
}
