/*
 * XREFs of IopIoRingWaitForCompletionEvent
 * Callers:
 *     IopProcessIoRingEntry
 *     NtSubmitIoRing
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 */

__int64 __fastcall IopIoRingWaitForCompletionEvent(__int64 a1, KPROCESSOR_MODE a2, BOOLEAN a3, LARGE_INTEGER *Timeout)
{
  void *v4; // r14
  unsigned int v6; // esi
  KIRQL v8; // al
  char v9; // di

  v4 = (void *)(a1 + 136);
  v6 = KeWaitForSingleObject((PVOID)(a1 + 136), WrIoRing, a2, a3, Timeout);
  if ( v6 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    if ( *(_BYTE *)(a1 + 160) )
    {
      v9 = 0;
      *(_BYTE *)(a1 + 160) = 0;
    }
    else
    {
      v9 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v8);
    if ( v9 )
    {
      return (unsigned int)KeWaitForSingleObject(v4, WrIoRing, 0, 0, 0LL);
    }
  }
  return v6;
}
