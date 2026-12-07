/*
 * XREFs of ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StopAnimation@CWallpaperWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperWindow::OnAnimationTimer(CWallpaperWindow *this)
{
  int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  COLORREF v6; // [rsp+38h] [rbp-20h] BYREF
  COLORREF v7; // [rsp+3Ch] [rbp-1Ch]

  if ( CWallpaperWindow::StopAnimation(this) )
  {
    v5 = 0;
    SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, &v5);
    v2 = *((_DWORD *)this + 38);
    if ( v2 )
    {
      v7 = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)(v2 & 0xFF000000 | ((unsigned __int8)v2 << 16) | BYTE2(v2) | (BYTE1(v2) << 8)));
      v6 = v7;
      SetDwmColorizationColor(
        v7 & 0xFF000000 | ((unsigned __int8)v7 << 16) | BYTE2(v7) | (BYTE1(v7) << 8),
        (unsigned __int8)v7 << 16,
        BYTE2(v7));
      if ( v5 )
      {
        if ( v6 )
        {
          SetUserColorPreference((__int64)&v6, 0LL);
        }
      }
    }
  }
  v3 = *((_QWORD *)this + 18);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    v4 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
