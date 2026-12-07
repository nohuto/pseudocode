/*
 * XREFs of MiIsPfn
 * Callers:
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiConvertHiberPhasePte
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiMarkHiberNotCachedPte
 *     MiMarkNonPagedHiberPhasePte
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MmIsMdlPageLocked
 *     MmRelocatePfnList
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPfn(unsigned __int64 a1)
{
  return a1 <= qword_140E2DB60 && (*(_QWORD *)(48 * a1 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0;
}
