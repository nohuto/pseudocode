/*
 * XREFs of HalpDmaFreeLa
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     IoFlushAdapterBuffersV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaReturnEmergencyLogicalAddressResources
 */

void __fastcall HalpDmaFreeLa(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 i; // rcx
  __int64 v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-18h]

  v3 = *a2;
  v6 = *(_OWORD *)(a1 + 256);
  guard_dispatch_icall_no_overrides((__int64)a2);
  if ( v3 == *(_QWORD *)(a1 + 560) )
  {
    HalpDmaReturnEmergencyLogicalAddressResources(a1);
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v5 = *((_QWORD *)&v6 + i);
      if ( v5 && v3 == *(_QWORD *)(v5 + 24) )
      {
        return;
      }
    }
    guard_dispatch_icall_no_overrides(v3);
  }
}
