/*
 * XREFs of ?bSafeCopyBits@@YAHPEAX0K@Z
 * Callers:
 *     NtGdiCLIPOBJ_bEnum
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiFONTOBJ_vGetInfo
 *     NtGdiHT_Get8BPPFormatPalette
 *     NtGdiHT_Get8BPPMaskPalette
 *     NtGdiXFORMOBJ_bApplyXform
 *     NtGdiXLATEOBJ_cGetPalette
 * Callees:
 *     <none>
 */

__int64 __fastcall bSafeCopyBits(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( a1 && a2 )
  {
    GreProbeAndWriteToUntrustedVa(a1, a3, a2, a3, 1LL);
  }
  return 1LL;
}
