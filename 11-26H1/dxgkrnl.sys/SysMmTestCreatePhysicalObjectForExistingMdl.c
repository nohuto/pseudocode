/*
 * XREFs of SysMmTestCreatePhysicalObjectForExistingMdl
 * Callers:
 *     <none>
 * Callees:
 *     SmmCreatePhysicalObjectForMdl
 */

__int64 __fastcall SysMmTestCreatePhysicalObjectForExistingMdl(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        __int64 a3,
        unsigned int **a4,
        unsigned int **a5)
{
  return SmmCreatePhysicalObjectForMdl(a1, a2, 3, 1, a3, 9, a4, a5);
}
