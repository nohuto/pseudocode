/*
 * XREFs of USBPORT_SetRhPnpState @ 0x180035850
 * Callers:
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetRhPnpState(__int64 a1, int a2, int a3)
{
  int *v3; // rbx
  __int64 result; // rax
  __int64 v7; // rdx

  v3 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F445052u);
  result = (unsigned int)v3[16];
  v7 = ((unsigned __int8)v3[45] + 1) & 7;
  v3[45] = v7;
  v7 *= 32LL;
  *(int *)((char *)v3 + v7 + 192) = a2;
  *(int *)((char *)v3 + v7 + 184) = a3;
  *(int *)((char *)v3 + v7 + 188) = result;
  v3[16] = a2;
  return result;
}
