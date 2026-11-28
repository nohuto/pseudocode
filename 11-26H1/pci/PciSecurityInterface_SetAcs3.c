/*
 * XREFs of PciSecurityInterface_SetAcs3 @ 0x140084600
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationConfigureAcs3 @ 0x14008A954 (PciVirtualizationConfigureAcs3.c)
 */

__int64 __fastcall PciSecurityInterface_SetAcs3(int a1, char a2)
{
  PciVirtualizationConfigureAcs3(a1, a2);
  return 0LL;
}
