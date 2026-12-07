/*
 * XREFs of NtGdiHfontCreate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     hfontCreate
 *     memset_0
 */

__int64 __fastcall NtGdiHfontCreate(__int64 a1, unsigned int a2, int a3, __int64 a4, void *a5)
{
  WCHAR Src[176]; // [rsp+40h] [rbp-1E8h] BYREF
  int v11; // [rsp+1A0h] [rbp-88h]

  if ( !a1 || !a2 || a2 > 0x1A4 )
  {
    return 0LL;
  }
  memset_0(Src, 0, 0x1A4uLL);
  GreProbeAndReadFromUntrustedVa((__int64)Src, a2, a1, a2, 1LL);
  v11 = 0;
  return hfontCreate(Src, a3, 0, a5, 0);
}
