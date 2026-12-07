/*
 * XREFs of ?CaptureBits@@YAXPEAX0K@Z
 * Callers:
 *     NtGdiEngGradientFill
 *     NtGdiEngPlgBlt
 * Callees:
 *     <none>
 */

void __fastcall CaptureBits(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( a1 )
  {
    if ( a2 )
    {
      GreProbeAndReadFromUntrustedVa(a1, a3, a2, a3, 1LL);
    }
  }
}
