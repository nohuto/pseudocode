/*
 * XREFs of ?GetSurfaceManager@@YAPEAVCSurfaceManager@@XZ
 * Callers:
 *     ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 * Callees:
 *     <none>
 */

struct CSurfaceManager *GetSurfaceManager(void)
{
  struct CSurfaceManager *result; // rax

  result = 0LL;
  if ( g_pComposition )
  {
    return (struct CSurfaceManager *)*((_QWORD *)g_pComposition + 83);
  }
  return result;
}
