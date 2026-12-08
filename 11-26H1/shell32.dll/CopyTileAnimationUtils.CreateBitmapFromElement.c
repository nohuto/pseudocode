/*
 * XREFs of ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z
 * Callees:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 *     __security_check_cookie
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall CopyTileAnimationUtils::CreateBitmapFromElement(struct tagRECT *this, struct DirectUI::Element *a2)
{
  HBITMAP v3; // rdi
  HDC DC; // rax
  HDC v5; // r14
  int v6; // r15d
  HDC CompatibleDC; // rsi
  __int64 v8; // rbx
  HBITMAP v9; // rax
  __int64 v10; // rcx
  HGDIOBJ v12; // r12
  HDC__ v13[2]; // [rsp+38h] [rbp-51h] BYREF
  void *ppvBits; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+48h] [rbp-41h] BYREF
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
      v8 = *(_QWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v15);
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
                 this,
                 (struct DirectUI::Element *)this);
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_a776d58a604937b5d1ba22aafd4392ec_Traceguids);
      }
      DeleteObject(v3);
      return 0LL;
    }
  }
  return v3;
}
