/*
 * XREFs of ?OnWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1802454D4
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801934D0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWallpaperWindow::OnWallpaperUpdated(CWallpaperWindow *this)
{
  if ( *((_BYTE *)this + 165) )
  {
    *((_BYTE *)this + 165) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 56LL))(
      *((_QWORD *)this + 7),
      ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 64LL))(*((_QWORD *)this + 7), (char *)this + 136);
}
