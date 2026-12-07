/*
 * XREFs of IppDeleteOffloadEncapsulation
 * Callers:
 *     IpFlcDeleteInterface
 * Callees:
 *     IppSetOffloadEncapsulation
 */

void __fastcall IppDeleteOffloadEncapsulation(__int64 a1)
{
  char v2; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  v2 = *(_BYTE *)(a1 + 394);
  *(_BYTE *)(a1 + 394) = v2 | 0x40;
  if ( (v2 & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(a1, 2);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
