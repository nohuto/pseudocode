/*
 * XREFs of PciD3ColdAuxPowerAndTimingAggregationInfoInit
 * Callers:
 *     PciAddDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingAggregationInfoInit(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v4; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'BicP');
  *(_QWORD *)(a1 + 1344) = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[3] = *(_QWORD *)(a1 + 296);
  ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 1344) + 24LL));
  KeInitializeEvent(*(PRKEVENT *)(a1 + 1344), SynchronizationEvent, 1u);
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 1344) + 48LL);
  v4[1] = v4;
  *v4 = v4;
  *(_DWORD *)(*(_QWORD *)(a1 + 1344) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 1344) + 36LL) = 1238;
  *(_DWORD *)(*(_QWORD *)(a1 + 1344) + 40LL) = 0;
  return 0LL;
}
