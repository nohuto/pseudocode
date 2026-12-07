/*
 * XREFs of MiUnlockVa
 * Callers:
 *     MiLockVirtualMemoryRevert
 *     MiMakeVaRangeNoAccess
 *     MiSectionProtectTrimValidPtes
 *     MiUnlockVirtualAddreses
 * Callees:
 *     MiUnlockWsle
 */

__int64 __fastcall MiUnlockVa(__int64 a1, unsigned __int64 a2)
{
  return MiUnlockWsle(
           a1,
           a2,
           48 * ((*(_QWORD *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
         - 0x220000000000LL,
           0);
}
