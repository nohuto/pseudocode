/*
 * XREFs of ?SetWindowRect@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x180291610
 * Callers:
 *     ?OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180290840 (-OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_UpdateAtlasHints@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296934 (-_UpdateAtlasHints@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z @ 0x180299220 (-OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::SetWindowRect(const RECT *this, struct tagRECT *a2)
{
  CImmersiveLauncherApps *p_right; // rsi
  HWND HWND; // r14
  LONG left; // r8d
  LONG top; // r9d
  LONG right; // ebp
  LONG bottom; // r11d
  RECT *v10; // rbx
  int v11; // r8d
  int v12; // r9d
  signed int Error; // r10d
  int v14; // r11d
  __m128i v15; // xmm1
  __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  CAccentBackground *v18; // rcx
  HMONITOR v19; // rax
  struct tagRECT v21; // [rsp+40h] [rbp-38h] BYREF

  p_right = (CImmersiveLauncherApps *)&this[-9].right;
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)&this[-9].right);
  if ( HWND )
  {
    left = a2->left;
    top = a2->top;
    right = a2->right;
    bottom = a2->bottom;
    v10 = (RECT *)&this[89];
    v21.left = left;
    v21.top = top;
    v21.right = right;
    v21.bottom = bottom;
    if ( !Geometry::operator==(&v21, &this[89].left) )
    {
      if ( SetWindowPos(HWND, 0LL, v11, v12, right - v11, v14 - v12, 0x14u)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v15 = *(__m128i *)v10;
        v16 = *(_QWORD *)&v10->left;
        *v10 = v21;
        v17 = _mm_srli_si128(v15, 8).m128i_u64[0];
        if ( (_DWORD)v17 - (_DWORD)v16 != this[89].right - this[89].left
          || HIDWORD(v17) - HIDWORD(v16) != this[89].bottom - this[89].top )
        {
          CImmersiveLauncherApps::_UpdateAtlasHints(p_right);
        }
        v18 = *(CAccentBackground **)&this[24].left;
        if ( v18 )
          CAccentBackground::OnWindowMoved(v18, &v21);
        v19 = MonitorFromRect(this + 89, 2u);
        return (unsigned int)SetHardwareDeviceUsage(v19) == 0 ? 0x80004005 : 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}
