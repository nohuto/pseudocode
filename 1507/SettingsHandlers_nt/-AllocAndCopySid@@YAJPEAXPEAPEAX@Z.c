/*
 * XREFs of ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1801EF0EC
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1801EF194 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x18000D9A4 (LocalFree_0.c)
 *     LocalAlloc_0 @ 0x18000DA74 (LocalAlloc_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall AllocAndCopySid(PSID pSourceSid, void **a2)
{
  signed int Error; // ebx
  DWORD LengthSid; // ebp
  HLOCAL v6; // rax
  void *v7; // rdi

  *a2 = 0LL;
  Error = -2147024809;
  if ( IsValidSid(pSourceSid) )
  {
    LengthSid = GetLengthSid(pSourceSid);
    Error = -2147024882;
    v6 = LocalAlloc_0(0x40u, LengthSid);
    v7 = v6;
    if ( v6 )
    {
      if ( CopySid(LengthSid, v6, pSourceSid) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree_0(v7);
          return (unsigned int)Error;
        }
      }
      *a2 = v7;
    }
  }
  return (unsigned int)Error;
}
