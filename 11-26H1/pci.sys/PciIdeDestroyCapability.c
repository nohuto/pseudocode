/*
 * XREFs of PciIdeDestroyCapability
 * Callers:
 *     ExpressDestroyPort
 *     PciIdeInitCapability
 * Callees:
 *     <none>
 */

void __fastcall PciIdeDestroyCapability(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 2888);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'BicP');
    *(_QWORD *)(a1 + 2888) = 0LL;
  }
  v3 = *(void **)(a1 + 2896);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'BicP');
    *(_QWORD *)(a1 + 2896) = 0LL;
  }
}
