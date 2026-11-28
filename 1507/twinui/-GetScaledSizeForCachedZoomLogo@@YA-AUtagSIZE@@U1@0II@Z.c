/*
 * XREFs of ?GetScaledSizeForCachedZoomLogo@@YA?AUtagSIZE@@U1@0II@Z @ 0x180343BF8
 * Callers:
 *     ?Run@CScaleZoomLogosTask@@UEAAJXZ @ 0x180338D50 (-Run@CScaleZoomLogosTask@@UEAAJXZ.c)
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall GetScaledSizeForCachedZoomLogo(
        struct tagSIZE a1,
        struct tagSIZE a2,
        unsigned __int32 a3,
        unsigned __int32 a4)
{
  __int64 v5; // [rsp+8h] [rbp+8h]

  if ( a1.cx < a3 && a1.cy < a4 )
  {
    LODWORD(v5) = (int)(float)((float)((float)(int)(a3 * a2.cx) / (float)a1.cx) + 0.5);
    HIDWORD(v5) = (int)(float)((float)((float)(int)(a4 * a2.cy) / (float)a1.cy) + 0.5);
    return (struct tagSIZE)v5;
  }
  return a2;
}
