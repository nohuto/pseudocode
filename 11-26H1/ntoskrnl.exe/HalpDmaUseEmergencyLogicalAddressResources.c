/*
 * XREFs of HalpDmaUseEmergencyLogicalAddressResources
 * Callers:
 *     HalpAllocateDmaResourcesInternal
 *     HalpConstructScatterGatherListDmarThin
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall HalpDmaUseEmergencyLogicalAddressResources(__int64 a1, _QWORD *a2, char a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v7; // dl
  char v8; // di
  _QWORD *v9; // rax

  v3 = (KSPIN_LOCK *)(a1 + 568);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 568));
  if ( *(_BYTE *)(a1 + 592) )
  {
    v8 = 0;
    if ( a3 )
    {
      v9 = *(_QWORD **)(a1 + 584);
      if ( *v9 != a1 + 576 )
      {
        __fastfail(3u);
      }
      *a2 = a1 + 576;
      a2[1] = v9;
      *v9 = a2;
      *(_QWORD *)(a1 + 584) = a2;
    }
  }
  else
  {
    v8 = 1;
    *(_BYTE *)(a1 + 592) = 1;
  }
  KeReleaseSpinLock(v3, v7);
  return v8;
}
