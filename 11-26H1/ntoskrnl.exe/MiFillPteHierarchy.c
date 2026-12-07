/*
 * XREFs of MiFillPteHierarchy
 * Callers:
 *     MiCreateSystemPageTable
 *     MiFindActualFaultingPte
 *     MiKcsanPopulateHierarchy
 *     MiLockAndConfirmFaultClusterDescriptor
 *     MiMapProcessExecutable
 *     MiPerformFaultClusterMaintenance
 *     MiPfCompleteInPageSupport
 *     MiSynchronizeSystemVa
 *     MiUpdateForkMaps
 *     MmFreeContiguousMemory
 *     MxMapVa
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiFillPteHierarchy(unsigned __int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned __int64 result; // rax

  v3 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *a2 = v3;
  v4 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  a2[1] = v4;
  v5 = (v4 >> 9) & 0x7FFFFFFFF8LL;
  result = 0xFFFFF68000000000uLL;
  a2[2] = v5 - 0x98000000000LL;
  a2[3] = (((unsigned __int64)(v5 - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  return result;
}
