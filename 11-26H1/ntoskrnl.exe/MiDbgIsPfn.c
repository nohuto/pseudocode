/*
 * XREFs of MiDbgIsPfn
 * Callers:
 *     MiDbgMapPhysicalAddress
 *     MiDbgMarkPfnModified
 *     MiDbgPrivilegedWriteCheck
 * Callees:
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiDbgIsPfn(unsigned __int64 a1)
{
  __int64 v2; // rdi

  if ( (MiFlags & 0x80000000) != 0 )
  {
    v2 = 48 * a1;
  }
  else
  {
    if ( a1 > qword_140E2DB60 )
    {
      return 0LL;
    }
    v2 = 48 * a1;
    if ( !MmIsAddressValidEx(48 * a1 - 0x220000000000LL) )
    {
      return 0LL;
    }
  }
  if ( a1 > qword_140E2DB60 )
  {
    return 0LL;
  }
  return (*(_QWORD *)(v2 - 0x21FFFFFFFFD8LL) >> 54) & 1LL;
}
