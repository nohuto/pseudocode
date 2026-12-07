/*
 * XREFs of HalpDmaStartWcb
 * Callers:
 *     HalpAllocateAdapterChannel
 *     HalPutScatterGatherList
 *     HalPutScatterGatherListV3
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall HalpDmaStartWcb(__int64 a1, _QWORD *a2, char a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v7; // al
  char v8; // di
  _QWORD *v10; // rcx

  v3 = (KSPIN_LOCK *)(a1 + 184);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  if ( *(_BYTE *)(a1 + 224) )
  {
    v8 = 0;
    if ( !a3 )
    {
      v10 = *(_QWORD **)(a1 + 200);
      if ( *v10 != a1 + 192 )
      {
        __fastfail(3u);
      }
      *a2 = a1 + 192;
      a2[1] = v10;
      *v10 = a2;
      *(_QWORD *)(a1 + 200) = a2;
    }
  }
  else
  {
    v8 = 1;
    *(_BYTE *)(a1 + 224) = 1;
  }
  KeReleaseSpinLock(v3, v7);
  return v8;
}
