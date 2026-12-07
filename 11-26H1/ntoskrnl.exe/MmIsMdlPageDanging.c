/*
 * XREFs of MmIsMdlPageDanging
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MmIsMdlPageDanging(unsigned __int64 a1)
{
  int v1; // ecx

  if ( a1 > qword_140E2DB60 || ((*(_QWORD *)(48 * a1 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    NT_ASSERT("MiIsPfn (PageFrameIndex)");
  }
  if ( (*(_QWORD *)(48 * a1 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
  {
    NT_ASSERT("(MiReadPfnBlink (Pfn1).ShareCount) == 1");
  }
  if ( (*(_QWORD *)(48 * a1 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 0
    || (*(_BYTE *)(48 * a1 - 0x21FFFFFFFFDELL) & 7) != 6
    || (*(_QWORD *)(48 * a1 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL )
  {
    NT_ASSERT(
      "(((MiReadPfnBlink (Pfn1).ShareCount) != 0) && (Pfn1->u3.e1.PageLocation == ActiveAndValid) && ((MiGetPfnContaining"
      "Frame (Pfn1) == (((((PFN_NUMBER) 1) << (50 - 12)) - 1) - 1))))");
  }
  v1 = *(_DWORD *)(48 * a1 - 0x21FFFFFFFFE0LL);
  if ( (unsigned __int16)v1 < 2u )
  {
    NT_ASSERT("ReferenceCount >= 2");
  }
  return (unsigned __int16)v1 > 2u;
}
