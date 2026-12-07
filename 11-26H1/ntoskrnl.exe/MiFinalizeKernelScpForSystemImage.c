/*
 * XREFs of MiFinalizeKernelScpForSystemImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiLogRetpolineImageLoadEvents
 *     MiMapKernelScp
 *     MiMarkKernelImageRetpolineBits
 */

__int64 __fastcall MiFinalizeKernelScpForSystemImage(__int64 a1)
{
  int v2; // edi

  MiMapKernelScp(*(_QWORD *)(a1 + 48), (unsigned __int64)*(unsigned int *)(a1 + 64) >> 12);
  v2 = MiMarkKernelImageRetpolineBits(a1, 1);
  if ( v2 >= 0 )
  {
    MiLogRetpolineImageLoadEvents(a1);
  }
  return (unsigned int)v2;
}
