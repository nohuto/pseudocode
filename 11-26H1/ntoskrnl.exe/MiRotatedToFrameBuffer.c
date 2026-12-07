/*
 * XREFs of MiRotatedToFrameBuffer
 * Callers:
 *     MiActOnValidPte
 *     MiCheckCommitReleaseFromVad
 *     MiDeleteRotateVa
 *     MiGetPageProtection
 *     MiLockStealUserVm
 *     MiMakeVaRangeNoAccess
 *     MiProtectValidPte
 *     MiQueryPteAttributes
 *     MiRevertValidPte
 *     MiTrimUnlockedVirtualAddreses
 *     MiValidFault
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiRotatedToFrameBuffer(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  _BOOL8 result; // rax

  result = 0;
  if ( (*(_QWORD *)a1 & 1) != 0 )
  {
    v1 = (*(_QWORD *)a1 >> 12) & 0xFFFFFFFFFFLL;
    if ( v1 > qword_140E2DB60 || ((*(_QWORD *)(48 * v1 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      return 1;
    }
    if ( ((*(_QWORD *)(48 * v1 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) != a1
       || (*(_QWORD *)(48 * v1 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL) != ((*(_QWORD *)(((a1 >> 9) & 0x7FFFFFFFF8LL)
                                                                                         - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL))
      && (*(__int64 *)(48 * v1 - 0x220000000000LL + 40) >= 0
       || *(__int64 *)(48 * v1 - 0x21FFFFFFFFF8LL) <= 0
       || (*(_QWORD *)(48 * v1 - 0x220000000000LL + 40) & 0x10000000000LL) != 0) )
    {
      return 1;
    }
  }
  return result;
}
