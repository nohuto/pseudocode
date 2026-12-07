/*
 * XREFs of BvgaIndicateProgress
 * Callers:
 *     <none>
 * Callees:
 *     BvgaUpdateProgressBar
 */

void BvgaIndicateProgress()
{
  __int64 v0; // rdx
  unsigned int v1; // eax

  HIDWORD(v0) = 0;
  ++BvgaProgressIndicator;
  v1 = 100 * BvgaProgressIndicator / (unsigned int)dword_140FFD1D4;
  if ( v1 > 0x63 )
  {
    v1 = 99;
  }
  if ( v1 != dword_140FFD1D8 )
  {
    dword_140FFD1D8 = v1;
    LODWORD(v0) = 100 * BvgaProgressIndicator % (unsigned int)dword_140FFD1D4;
    BvgaUpdateProgressBar(v1, v0);
  }
}
