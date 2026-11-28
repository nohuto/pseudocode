/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE170
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BDF70 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x1800B528C (-ZOrderManager_GetForwardedMessage@@YAJPEAI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x1804BD830 (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 *     ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x1804BDB40 (-_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1804BDBAC (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 */

__int64 __fastcall CWallpaperWindow::v_WndProc(
        CWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15[2]; // [rsp+20h] [rbp-48h] BYREF

  if ( a3 > 0x46 )
  {
    if ( a3 != 71 )
    {
      switch ( a3 )
      {
        case 0x81u:
          return 0LL;
        case 0x82u:
          (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5), a2);
          RemovePropW(*((HWND *)this + 1), L"NonRudeHWND");
          return 0LL;
        case 0x31Eu:
          CWallpaperWindow::_OnCompositionChanged(this);
          return 0LL;
      }
      goto LABEL_26;
    }
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5));
    return 0LL;
  }
  switch ( a3 )
  {
    case 0x46u:
      if ( (*(int (__fastcall **)(_QWORD, HWND, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
             *((_QWORD *)this + 5),
             a2,
             v15) >= 0 )
      {
        v12 = *(_QWORD *)v15;
        *(_DWORD *)(a5 + 32) &= ~4u;
        *(_DWORD *)(a5 + 32) |= 0x200u;
        *(_QWORD *)(a5 + 8) = v12;
      }
      v13 = 70LL;
      return SHDefWindowProc(a2, v13, a4, a5);
    case 6u:
      goto LABEL_8;
    case 0x10u:
      DestroyWindow(*((HWND *)this + 1));
      return 0LL;
    case 0x14u:
      v11 = *((_DWORD *)this + 12);
      if ( v11 )
      {
        if ( v11 != 1 )
          return 1LL;
      }
      else
      {
        *((_DWORD *)this + 12) = 2;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 24LL))(
        *((_QWORD *)this + 3),
        *((_QWORD *)this + 1),
        a4);
      return 1LL;
    case 0x18u:
    case 0x1Cu:
      goto LABEL_8;
  }
LABEL_26:
  if ( (int)ZOrderManager_GetForwardedMessage(v15) < 0 || v15[0] != a3 )
  {
    v13 = a3;
    return SHDefWindowProc(a2, v13, a4, a5);
  }
  v14 = *(_QWORD *)(a5 + 16);
  if ( *(_DWORD *)(a5 + 8) == 21 )
    goto LABEL_35;
  if ( *(_DWORD *)(a5 + 8) != 26 )
  {
    if ( *(_DWORD *)(a5 + 8) == 1099 )
      CWallpaperWindow::_CaptureWallpaper(this, 255);
    return 0LL;
  }
  if ( v14 == 4161 || (unsigned __int64)(v14 - 20) <= 1 || v14 == 4163 )
LABEL_35:
    CWallpaperWindow::_UpdateWallpaperOrDefer(this);
  return 0LL;
}
