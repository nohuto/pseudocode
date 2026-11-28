/*
 * XREFs of ?Reset@CModifiedState@@QEAAXXZ @ 0x1800E7B7C
 * Callers:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801C9C78 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180290A38 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1805075D0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1800724D0 (DPA_EnumCallback.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1800E7C00 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     DPA_DeleteAllPtrs @ 0x1800E7C20 (DPA_DeleteAllPtrs.c)
 */

void __fastcall CModifiedState::Reset(CModifiedState *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  SafeRelease<CFileSource>((char *)this + 40);
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 12) = 0;
  DPA_EnumCallback(
    *((HDPA *)this + 2),
    CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
    0LL);
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
    DPA_DeleteAllPtrs(v2);
  DPA_EnumCallback(*((HDPA *)this + 3), DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
  v3 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v3 )
    DPA_DeleteAllPtrs(v3);
  *((_DWORD *)this + 13) = 0;
}
