/*
 * XREFs of ?StopAnimation@CWallpaperWindow@@IEAA_NXZ @ 0x1804FDFA0
 * Callers:
 *     ?DestroyWindow@CWallpaperWindow@@UEAAXXZ @ 0x1804FDA10 (-DestroyWindow@CWallpaperWindow@@UEAAXXZ.c)
 *     ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ @ 0x1804FDD54 (-OnAnimationTimer@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CWallpaperWindow::StopAnimation(CWallpaperWindow *this)
{
  bool result; // al
  HWND v3; // rcx
  UINT_PTR v4; // rdx
  __int64 v5; // rcx

  result = 0;
  v3 = (HWND)*((_QWORD *)this + 1);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 )
    {
      KillTimer(v3, v4);
      v5 = *((_QWORD *)this + 7);
      *((_QWORD *)this + 4) = 0LL;
      return (*(unsigned int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v5 + 32LL))(
               v5,
               ((unsigned __int64)this + 16) & -(__int64)(this != 0LL)) != 0;
    }
  }
  return result;
}
