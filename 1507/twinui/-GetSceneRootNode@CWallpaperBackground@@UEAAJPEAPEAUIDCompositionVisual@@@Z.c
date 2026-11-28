/*
 * XREFs of ?GetSceneRootNode@CWallpaperBackground@@UEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x18029F9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWallpaperBackground::GetSceneRootNode(CWallpaperBackground *this, struct IDCompositionVisual **a2)
{
  struct IDCompositionVisual *v2; // rdi

  v2 = (struct IDCompositionVisual *)*((_QWORD *)this + 7);
  *a2 = v2;
  (*(void (__fastcall **)(struct IDCompositionVisual *))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
