/*
 * XREFs of PciDoeInterface_GetDoePreviousResponse @ 0x14007B220
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeGetPreviousResponse @ 0x14007A61C (PciDoeGetPreviousResponse.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 */

__int64 __fastcall PciDoeInterface_GetDoePreviousResponse(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        void *a5,
        _DWORD *a6)
{
  PciDoeLockInstances(a1[2]);
  LODWORD(a4) = PciDoeGetPreviousResponse(a1[2], *a1, a2, 0LL, a3, a6, a4, a5);
  PciDoeUnlockInstances(a1[2]);
  return (unsigned int)a4;
}
