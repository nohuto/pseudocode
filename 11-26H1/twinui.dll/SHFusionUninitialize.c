/*
 * XREFs of SHFusionUninitialize
 * Callers:
 *     DllMain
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
  {
    hModule = (HMODULE)-1LL;
  }
}
