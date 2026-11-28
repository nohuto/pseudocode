/*
 * XREFs of ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x1801ADCA0
 * Callers:
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x18049E958 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180170D10 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall CopyTileAnimationUtils::CreateBitmapFromElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  HBITMAP v3; // rdi
  HDC DC; // rax
  HDC v5; // r14
  int v6; // r15d
  HDC CompatibleDC; // rsi
  __int64 v8; // rbx
  HBITMAP v9; // rax
  DirectUI::Value *v10; // rcx
  HGDIOBJ v12; // r12
  HDC__ v13[2]; // [rsp+38h] [rbp-51h] BYREF
  void *ppvBits; // [rsp+40h] [rbp-49h] BYREF
  struct DirectUI::Value *v15; // [rsp+48h] [rbp-41h] BYREF
  RECT rc; // [rsp+50h] [rbp-39h] BYREF
  BITMAPINFO pbmi; // [rsp+60h] [rbp-29h] BYREF

  v3 = 0LL;
  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    v6 = -2147467259;
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC )
    {
      v15 = 0LL;
      v8 = (__int64)*DirectUI::Element::GetExtent(this, &v15);
      memset(&pbmi.bmiHeader.biBitCount, 0, 30);
      pbmi.bmiHeader.biSize = 40;
      *(_QWORD *)&pbmi.bmiHeader.biWidth = v8;
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biBitCount = GetDeviceCaps(CompatibleDC, 12);
      pbmi.bmiHeader.biCompression = 0;
      pbmi.bmiHeader.biSizeImage = 4 * v8 * HIDWORD(v8);
      ppvBits = 0LL;
      v9 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
      v3 = v9;
      if ( v9 )
      {
        v12 = SelectObject(CompatibleDC, v9);
        if ( v12 )
        {
          *(_QWORD *)&v13[0].unused = 0LL;
          *(_QWORD *)&rc.left = 0LL;
          *(_QWORD *)&rc.right = v8;
          FillRect(CompatibleDC, &rc, (HBRUSH)6);
          v6 = CopyTileAnimationUtils::PaintElementTree(
                 (CopyTileAnimationUtils *)CompatibleDC,
                 &v13[0].unused,
                 &rc,
                 (struct tagRECT *)this,
                 this);
          SelectObject(CompatibleDC, v12);
        }
      }
      DeleteDC(CompatibleDC);
      v10 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        DirectUI::Value::Release(v10);
      }
    }
    ReleaseDC(0LL, v5);
    if ( v6 < 0 && v3 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_a776d58a604937b5d1ba22aafd4392ec_Traceguids);
      DeleteObject(v3);
      return 0LL;
    }
  }
  return v3;
}
