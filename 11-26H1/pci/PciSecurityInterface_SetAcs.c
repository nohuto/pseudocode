/*
 * XREFs of PciSecurityInterface_SetAcs @ 0x1400845E0
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationConfigureAcs @ 0x14008A778 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciSecurityInterface_SetAcs(int a1, char a2)
{
  PciVirtualizationConfigureAcs(a1, a2);
  return 0LL;
}
