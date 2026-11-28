/*
 * XREFs of sub_180592670 @ 0x180592670
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall sub_180592670(PINIT_ONCE a1, signed int *a2, PVOID *a3)
{
  unsigned int v4; // ebx
  signed int Error; // eax
  DWORD dwFlags; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( GetProfileType(&dwFlags) )
  {
    Error = 0;
LABEL_4:
    dword_18071A6B4 = dwFlags;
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
