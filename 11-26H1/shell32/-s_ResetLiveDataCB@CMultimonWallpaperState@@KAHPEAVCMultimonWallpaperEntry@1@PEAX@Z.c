/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180504200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMultimonWallpaperState::s_ResetLiveDataCB(_DWORD *p, void *pData)
{
  if ( p )
  {
    p[685] = 0;
    *((_QWORD *)p + 341) = 0LL;
    p[686] = -1;
  }
  return p != 0LL;
}
