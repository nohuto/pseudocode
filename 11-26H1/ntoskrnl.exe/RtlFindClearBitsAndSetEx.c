/*
 * XREFs of RtlFindClearBitsAndSetEx
 * Callers:
 *     ExpSaPageGroupAllocateMemory
 *     MiAllocateFromSubAllocatedRegion
 *     MiObtainRelocationBits
 * Callees:
 *     RtlFindClearBitsEx
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall RtlFindClearBitsAndSetEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 ClearBits; // rax
  unsigned __int64 v6; // rbx

  ClearBits = RtlFindClearBitsEx((_KTIMER *)a1, a2, a3);
  v6 = ClearBits;
  if ( ClearBits != -1LL )
  {
    RtlSetBitsEx((_RTL_BITMAP_EX *)a1, ClearBits, a2);
  }
  return v6;
}
