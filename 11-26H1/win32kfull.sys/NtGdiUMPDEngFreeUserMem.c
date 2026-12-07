/*
 * XREFs of NtGdiUMPDEngFreeUserMem
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiUMPDEngFreeUserMem(__int64 a1)
{
  PVOID v2; // rcx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  PVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  pv = 0LL;
  if ( a1 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&pv, 8LL, a1, 8LL, 1LL);
    v4 = 0;
    GreProbeAndReadFromUntrustedVa((__int64)&v4, 4LL, (__int64)pv, 4LL, 1LL);
    GreProbeForReadFromUntrustedVa((__int64)pv - 32, 32LL, 8LL);
    v2 = pv;
  }
  if ( v2 )
  {
    EngFreeUserMem(v2);
  }
  return 1LL;
}
