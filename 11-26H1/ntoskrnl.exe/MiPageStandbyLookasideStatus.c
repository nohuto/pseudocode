/*
 * XREFs of MiPageStandbyLookasideStatus
 * Callers:
 *     MiReservePageFileSpaceForPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageStandbyLookasideStatus(ULONG_PTR a1)
{
  unsigned __int64 v1; // rax

  if ( a1 >= qword_140E34B70 && a1 < qword_140E34B70 + 2048 )
  {
    return 2LL;
  }
  v1 = *(_QWORD *)(48 * a1 - 0x21FFFFFFFFF0LL);
  if ( (v1 & 0x400) != 0 )
  {
    LODWORD(v1) = (unsigned __int8)~*(_BYTE *)(48 * a1 - 0x21FFFFFFFFF0LL) >> 3;
  }
  else
  {
    LOBYTE(v1) = ~(unsigned __int8)(v1 >> 28);
  }
  return v1 & 1;
}
