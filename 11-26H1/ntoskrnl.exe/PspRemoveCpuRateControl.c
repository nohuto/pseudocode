/*
 * XREFs of PspRemoveCpuRateControl
 * Callers:
 *     PspJobDelete
 * Callees:
 *     KeRemoveSchedulingGroup
 *     ObfDereferenceObjectWithTag
 *     PspFreeRateControl
 */

void __fastcall PspRemoveCpuRateControl(__int64 a1)
{
  bool v2; // zf
  void *v3; // rcx

  *(_DWORD *)(*(_QWORD *)(a1 + 1240) + 44LL) = 0;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1552), 0xFFFFFFDF);
  KeRemoveSchedulingGroup((unsigned __int16 *)(*(_QWORD *)(a1 + 1240) + 128LL));
  PspFreeRateControl(*(PVOID **)(a1 + 1240), 2);
  v2 = PsCpuFairShareEnabled == 0;
  *(_QWORD *)(a1 + 1240) = 0LL;
  if ( !v2 && *(_QWORD *)(a1 + 1312) == a1 )
  {
    v3 = *(void **)(a1 + 1344);
    if ( v3 )
    {
      ObfDereferenceObjectWithTag(v3, 'bJsP');
      *(_QWORD *)(a1 + 1344) = 0LL;
    }
  }
}
