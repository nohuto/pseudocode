/*
 * XREFs of EtwpCovSampCaptureCancelApcs
 * Callers:
 *     EtwpCovSampCaptureContextStop
 * Callees:
 *     EtwpCovSampCaptureApcRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeRemoveQueueApc
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall EtwpCovSampCaptureCancelApcs(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 *v2; // rbx
  KSPIN_LOCK *v3; // rbp
  void *v4; // rdi
  KIRQL v5; // r14

  if ( *(_DWORD *)(a1 + 716) != *(_DWORD *)(a1 + 712) )
  {
    v1 = (__int64 *)(a1 + 672);
    v2 = *(__int64 **)(a1 + 672);
    if ( v2 != (__int64 *)(a1 + 672) )
    {
      v3 = (KSPIN_LOCK *)(a1 + 632);
      do
      {
        v4 = 0LL;
        v5 = KeAcquireSpinLockRaiseToDpc(v3);
        if ( *((_BYTE *)v2 + 114) )
        {
          v4 = (void *)v2[5];
          if ( v4 )
          {
            ObfReferenceObjectWithTag((PVOID)v2[5], 'tlfD');
          }
        }
        KeReleaseSpinLock(v3, v5);
        if ( v4 )
        {
          if ( KeRemoveQueueApc((__int64)(v2 + 4)) )
          {
            EtwpCovSampCaptureApcRelease((PSLIST_ENTRY)(v2 - 3));
          }
          ObfDereferenceObjectWithTag(v4, 'tlfD');
        }
        v2 = (__int64 *)*v2;
      }
      while ( v2 != v1 );
    }
  }
}
