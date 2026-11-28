/*
 * XREFs of _lambda_1b8c73da39da7a488b2f3eafc2910604_::_helper_func_cdecl_ @ 0x1805691D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall lambda_1b8c73da39da7a488b2f3eafc2910604_::_helper_func_cdecl_(
        PINIT_ONCE a1,
        signed int *a2,
        PVOID *a3)
{
  unsigned int v4; // ebx
  signed int Error; // eax
  DWORD dwFlags; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( GetProfileType(&dwFlags) )
  {
    Error = 0;
LABEL_4:
    dword_180732294 = dwFlags;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
LABEL_5:
  *a2 = Error;
  LOBYTE(v4) = Error >= 0;
  return v4;
}
