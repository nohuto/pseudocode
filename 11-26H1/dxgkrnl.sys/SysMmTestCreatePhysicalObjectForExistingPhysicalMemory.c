/*
 * XREFs of SysMmTestCreatePhysicalObjectForExistingPhysicalMemory
 * Callers:
 *     <none>
 * Callees:
 *     SmmCreatePhysicalObjectForPhysicalMemory
 */

__int64 __fastcall SysMmTestCreatePhysicalObjectForExistingPhysicalMemory(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int **a5,
        unsigned int **a6)
{
  return SmmCreatePhysicalObjectForPhysicalMemory(a1, a2, a3, 3, 1, a4, 9, a5, a6);
}
