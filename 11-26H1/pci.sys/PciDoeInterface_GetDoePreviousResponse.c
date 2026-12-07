/*
 * XREFs of PciDoeInterface_GetDoePreviousResponse
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeGetPreviousResponse
 *     PciDoeLockInstances
 *     PciDoeUnlockInstances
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
