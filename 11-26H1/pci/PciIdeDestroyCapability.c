/*
 * XREFs of PciIdeDestroyCapability @ 0x1400830A4
 * Callers:
 *     ExpressDestroyPort @ 0x1400332A4 (ExpressDestroyPort.c)
 *     PciIdeInitCapability @ 0x14008310C (PciIdeInitCapability.c)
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
    ExFreePoolWithTag(v2, 0x42696350u);
    *(_QWORD *)(a1 + 2888) = 0LL;
  }
  v3 = *(void **)(a1 + 2896);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0x42696350u);
    *(_QWORD *)(a1 + 2896) = 0LL;
  }
}
