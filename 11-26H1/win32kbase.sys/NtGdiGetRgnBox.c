/*
 * XREFs of NtGdiGetRgnBox
 * Callers:
 *     <none>
 * Callees:
 *     ?GreProbeAndWriteToUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     __security_check_cookie
 *     GreGetRgnBox
 */

__int64 __fastcall NtGdiGetRgnBox(HRGN a1, void *a2)
{
  unsigned int RgnBox; // ebx
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0LL;
  RgnBox = GreGetRgnBox(a1, (__int64)&v5);
  if ( RgnBox )
  {
    GreProbeAndWriteToUntrustedVa(a2, 0x10uLL, &v5, 0x10uLL, 1uLL);
  }
  return RgnBox;
}
