/*
 * XREFs of ?bSafeReadBits@@YAHPEAX0K@Z
 * Callers:
 *     NtGdiEngCreatePalette
 *     NtGdiHT_Get8BPPMaskPalette
 *     NtGdiXFORMOBJ_bApplyXform
 * Callees:
 *     <none>
 */

__int64 __fastcall bSafeReadBits(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( a1 && a2 )
  {
    GreProbeAndReadFromUntrustedVa(a1, a3, a2, a3, 1LL);
  }
  return 1LL;
}
