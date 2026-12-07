/*
 * XREFs of MiReservePageHash
 * Callers:
 *     MiCreatePagefile
 *     MiPagefileMaximumChangePrepare
 * Callees:
 *     MiReservePtes
 */

unsigned __int64 __fastcall MiReservePageHash(unsigned int a1)
{
  unsigned __int64 result; // rax

  result = MiReservePtes(
             (__int64)&qword_140E369E8,
             ((((_WORD)a1 * (_WORD)dword_140E3630C) & 0xFFF) != 0LL)
           + (unsigned int)((a1 * (unsigned __int64)(unsigned int)dword_140E3630C) >> 12));
  if ( result )
  {
    return (__int64)(result << 25) >> 16;
  }
  return result;
}
