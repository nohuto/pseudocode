/*
 * XREFs of ExpressDestroyCompatibilityPort @ 0x14003326C
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1400A9DD0 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyCompatibilityPort(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
    *(_QWORD *)(v1 + 208) = 0LL;
  ExFreePoolWithTag(a1, 0x42696350u);
}
