/*
 * XREFs of HalpAddAdapterToList
 * Callers:
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall HalpAddAdapterToList(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
  v3 = (_QWORD *)qword_140FBE748;
  if ( *(__int64 **)qword_140FBE748 != &HalpDmaAdapterList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 472) = qword_140FBE748;
  *(_QWORD *)(a1 + 464) = &HalpDmaAdapterList;
  *v3 = a1 + 464;
  qword_140FBE748 = a1 + 464;
  KeReleaseSpinLock(&HalpDmaAdapterListLock, v2);
}
