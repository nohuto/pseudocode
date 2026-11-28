/*
 * XREFs of ?RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSIZE@@@Z @ 0x180324E08
 * Callers:
 *     ?_CopyBitmapIntoDefaultCache@@YAJPEAUITileCacheStartView@@IPEAUISharedBitmap@@W4TILE_LAYOUT_SIZE@@UtagSIZE@@K_KPEAUIAppSpace@@@Z @ 0x18032F8D4 (-_CopyBitmapIntoDefaultCache@@YAJPEAUITileCacheStartView@@IPEAUISharedBitmap@@W4TILE_LAYOUT_SIZE.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z @ 0x180324D04 (-PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z.c)
 *     ?PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z @ 0x18051E208 (-PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z.c)
 */

__int64 __fastcall BitmapHelpers::RenderLightedRectAndCompositeBitmap(
        BitmapHelpers *this,
        HBITMAP a2,
        struct ISharedBitmap *a3,
        __int64 a4)
{
  unsigned int v6; // r15d
  HDC v7; // rdi
  signed int Error; // ebx
  HGDIOBJ v9; // r14
  struct tagSIZE *v11; // [rsp+20h] [rbp-40h]
  HDC h; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v13; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-18h] BYREF
  HDC hdc; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v16 = a4;
  v6 = (unsigned int)a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v14, 0LL);
  v7 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_8;
    v7 = hdc;
  }
  v13.left = 0;
  v13.top = 0;
  *(_QWORD *)&v13.right = v16;
  v9 = SelectObject(v7, this);
  Error = PaintLightedRect(hdc, &v13, v6, byte_18072D069);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(HBITMAP, HDC *))(*(_QWORD *)a2 + 24LL))(a2, &h);
    if ( Error >= 0 )
    {
      LOBYTE(v11) = -1;
      BitmapHelpers::PaintBitmap(hdc, h, &v13.left, (const struct tagRECT *)&v16, v11);
    }
  }
  SelectObject(v7, v9);
LABEL_8:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v14);
  return (unsigned int)Error;
}
