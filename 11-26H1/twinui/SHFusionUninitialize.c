/*
 * XREFs of SHFusionUninitialize @ 0x1800B6504
 * Callers:
 *     DllMain @ 0x18004EDAC (DllMain.c)
 * Callees:
 *     <none>
 */

void SHFusionUninitialize()
{
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  if ( hModule )
    hModule = (HMODULE)-1LL;
}
