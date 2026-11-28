/*
 * XREFs of DPA_SetPtr @ 0x180104730
 * Callers:
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1801044A4 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x180323020 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?Unadvise@CExplorerBrowser@@UEAAJK@Z @ 0x180326D60 (-Unadvise@CExplorerBrowser@@UEAAJK@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18049BC58 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     DPA_Grow @ 0x1801047A4 (DPA_Grow.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

BOOL __stdcall DPA_SetPtr(HDPA hdpa, int i, void *p)
{
  __int64 v3; // rdi
  int v6; // esi

  v3 = i;
  if ( hdpa && (unsigned int)i <= 0x7FFFFFFE )
  {
    if ( i < *(_DWORD *)hdpa )
    {
LABEL_6:
      *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v3) = p;
      return 1;
    }
    v6 = i + 1;
    if ( DPA_Grow(hdpa, i + 1) )
    {
      memset_0((void *)(*((_QWORD *)hdpa + 1) + 8LL * *(int *)hdpa), 0, 8LL * ((int)v3 - *(_DWORD *)hdpa));
      *(_DWORD *)hdpa = v6;
      goto LABEL_6;
    }
  }
  return 0;
}
