/*
 * XREFs of ?PROBEDISPATBRUSH@@YAHPEAU_BRUSHOBJ@@@Z
 * Callers:
 *     NtGdiEngStretchBltROP
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PROBEDISPATBRUSH(struct _BRUSHOBJ *a1)
{
  __int128 v2; // [rsp+38h] [rbp-20h] BYREF
  __int64 v3; // [rsp+48h] [rbp-10h]

  v2 = 0LL;
  v3 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v2, 24LL, (__int64)a1, 24LL, 1LL);
  return (_DWORD)v2 == -1;
}
