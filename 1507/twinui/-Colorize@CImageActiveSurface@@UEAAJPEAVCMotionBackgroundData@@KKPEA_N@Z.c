/*
 * XREFs of ?Colorize@CImageActiveSurface@@UEAAJPEAVCMotionBackgroundData@@KKPEA_N@Z @ 0x180562FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 */

int __fastcall CImageActiveSurface::Colorize(
        CImageActiveSurface *this,
        struct CMotionBackgroundData *a2,
        unsigned int a3,
        unsigned int a4,
        bool *a5)
{
  bool v5; // r10
  int result; // eax

  v5 = 0;
  result = 0;
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    result = CImageActiveSurface::_DrawBitmapToSurface((CImageActiveSurface *)((char *)this - 8), a2, a3, a4, 1);
    v5 = 1;
  }
  if ( a5 )
    *a5 = v5;
  return result;
}
