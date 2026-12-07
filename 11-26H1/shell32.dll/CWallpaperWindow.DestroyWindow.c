/*
 * XREFs of ?DestroyWindow@CWallpaperWindow@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StopAnimation@CWallpaperWindow@@IEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWallpaperWindow::DestroyWindow(CWallpaperWindow *this)
{
  void (__fastcall ***v2)(_QWORD); // rbx
  HWND v3; // rcx

  if ( *((_QWORD *)this - 1) )
  {
    v2 = (void (__fastcall ***)(_QWORD))((char *)this - 16);
    CWallpaperWindow::StopAnimation((CWallpaperWindow *)((char *)this - 16));
    (**v2)(v2);
    v3 = (HWND)*((_QWORD *)this - 1);
    *((_BYTE *)this + 148) = 1;
    PostMessageW(v3, 0x10u, 0LL, 0LL);
  }
}
