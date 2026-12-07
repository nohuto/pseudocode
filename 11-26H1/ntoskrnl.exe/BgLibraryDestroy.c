/*
 * XREFs of BgLibraryDestroy
 * Callers:
 *     BgkDestroy
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwLibraryDestroy
 *     BgpFwReleaseLock
 */

__int64 BgLibraryDestroy()
{
  __int16 v1; // bx
  unsigned int v2; // edi

  if ( KeGetCurrentIrql() > 2u )
  {
    return 3221225473LL;
  }
  BgpFwAcquireLock();
  v1 = dword_140EF4910;
  v2 = 0;
  if ( (dword_140EF4910 & 1) == 0
    || (qword_140EF4A70 = 0LL, xmmword_140EF4A80 = 0LL, v2 = BgpFwLibraryDestroy(), (v1 & 0xC00) != 0xC00) )
  {
    BgpFwReleaseLock();
  }
  return v2;
}
