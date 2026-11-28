/*
 * XREFs of ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z @ 0x1800F2378
 * Callers:
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x1800F2308 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CWallpaperWindow@@IEAA@PEAUIWallpaperHost@@@Z @ 0x1800F2194 (--0CWallpaperWindow@@IEAA@PEAUIWallpaperHost@@@Z.c)
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x1800F2CD0 (-Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWallpaperWindow::Create(HWND a1, struct IWallpaperHost *a2, struct CWallpaperWindow **a3)
{
  CWallpaperWindow *v6; // rax
  CWallpaperWindow *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CWallpaperWindow *v12; // [rsp+48h] [rbp+20h] BYREF

  v6 = (CWallpaperWindow *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
    v7 = CWallpaperWindow::CWallpaperWindow(v6, a2);
  else
    v7 = 0LL;
  v12 = v7;
  if ( !v7 )
    return 2147942414LL;
  (**(void (__fastcall ***)(CWallpaperWindow *))v7)(v7);
  v8 = CWallpaperWindow::Initialize(v7, a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    return v9;
  }
  else
  {
    *a3 = v7;
    return 0LL;
  }
}
