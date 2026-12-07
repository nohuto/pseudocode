/*
 * XREFs of NtGdiSetBrushOrg
 * Callers:
 *     <none>
 * Callees:
 *     GreSetBrushOrg
 */

__int64 __fastcall NtGdiSetBrushOrg(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0LL;
  v5 = GreSetBrushOrg(a1, a2, a3, v7);
  if ( v5 && a4 )
  {
    GreProbeAndWriteToUntrustedVa(a4, 8LL, (__int64)v7, 8LL, 1LL);
  }
  return v5;
}
