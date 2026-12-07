/*
 * XREFs of HalpDmaReturnEmergencyLogicalAddressResources
 * Callers:
 *     HalpDmaFreeLa
 *     HalPutScatterGatherListDmarThin
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpConstructScatterGatherListDmarThin
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall HalpDmaReturnEmergencyLogicalAddressResources(__int64 a1)
{
  KSPIN_LOCK *v1; // rbp
  KIRQL v3; // al
  _QWORD *v4; // rcx
  KIRQL v5; // dl
  __int64 v6; // rbx
  char v7; // si
  __int64 v8; // rax
  int v9; // ecx

  v1 = (KSPIN_LOCK *)(a1 + 568);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 568));
  v4 = (_QWORD *)(a1 + 576);
  v5 = v3;
  v6 = *(_QWORD *)(a1 + 576);
  if ( v6 == a1 + 576 )
  {
    v6 = 0LL;
    v7 = 1;
    *(_BYTE *)(a1 + 592) = 0;
  }
  else
  {
    if ( *(_QWORD **)(v6 + 8) != v4 || (v8 = *(_QWORD *)v6, *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *v4 = v8;
    v7 = 0;
    *(_QWORD *)(v8 + 8) = v4;
  }
  KeReleaseSpinLock(v1, v5);
  if ( !v7 )
  {
    v9 = *(_DWORD *)(v6 + 16);
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        return;
      }
    }
    else if ( *(_DWORD *)(a1 + 624) == 3 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 240) + 24LL) = *(_QWORD *)(a1 + 560);
      ++*(_DWORD *)(a1 + 624);
      HalpAllocateDmaResourcesInternal(a1, 1, 0LL);
      return;
    }
    HalpConstructScatterGatherListDmarThin(v6);
  }
}
