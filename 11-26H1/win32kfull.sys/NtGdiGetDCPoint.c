/*
 * XREFs of NtGdiGetDCPoint
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiGetDCPoint(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int DCPoint; // ebx
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  DCPoint = GreGetDCPoint(a1, a2, (__int64)&v6);
  if ( DCPoint )
  {
    GreProbeAndWriteToUntrustedVa(a3, 8LL, (__int64)&v6, 8LL, 1LL);
  }
  return DCPoint;
}
