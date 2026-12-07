/*
 * XREFs of HalpDmaGetNextWcb
 * Callers:
 *     HalpContinueProcessingWaitQueue
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_QWORD *__fastcall HalpDmaGetNextWcb(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  __int64 v7; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 184);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v4 = (_QWORD *)(a1 + 192);
  *(_QWORD *)(a1 + 360) = 0LL;
  v5 = *(_QWORD **)(a1 + 192);
  if ( v5 == (_QWORD *)(a1 + 192) )
  {
    v5 = 0LL;
    *(_BYTE *)(a1 + 224) = 0;
  }
  else
  {
    if ( (_QWORD *)v5[1] != v4 || (v7 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v7;
    *(_QWORD *)(v7 + 8) = v4;
  }
  KeReleaseSpinLock(v1, v3);
  return v5;
}
