/*
 * XREFs of VmProxyDestroyDuplicatePaths @ 0x14009CAD0
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     VmProxyDuplicatePaths @ 0x140093EE0 (VmProxyDuplicatePaths.c)
 * Callees:
 *     <none>
 */

void __fastcall VmProxyDestroyDuplicatePaths(void **P)
{
  void *v2; // rcx
  void **v3; // rbx
  void *v4; // rcx
  void **v5; // rbp
  void ***v6; // rax

  v2 = *P;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  v3 = (void **)P[1];
  while ( v3 != P + 1 )
  {
    v4 = v3[2];
    v5 = v3;
    if ( v4 )
      ExFreePoolWithTag(v4, 0x42696350u);
    v3 = (void **)*v3;
    if ( v3[1] != v5 || (v6 = (void ***)v5[1], *v6 != v5) )
      __fastfail(3u);
    *v6 = v3;
    v3[1] = v6;
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  ExFreePoolWithTag(P, 0x42696350u);
}
