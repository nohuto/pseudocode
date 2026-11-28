/*
 * XREFs of ?Create@DIBSectionUtil@@SAPEAUHBITMAP__@@PEAUHDC__@@GIIPEAPEAUtagRGBQUAD@@@Z @ 0x1800FDCD8
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800699E0 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

HBITMAP __fastcall DIBSectionUtil::Create(HDC a1, __int64 a2, LONG a3, LONG a4)
{
  BITMAPINFO v5; // [rsp+30h] [rbp-48h] BYREF

  memset(&v5.bmiHeader.biSizeImage, 0, 24);
  v5.bmiHeader.biSize = 40;
  v5.bmiHeader.biWidth = a3;
  v5.bmiHeader.biHeight = a4;
  *(_QWORD *)&v5.bmiHeader.biPlanes = 2097153LL;
  return CreateDIBSection(a1, &v5, 0, 0LL, 0LL, 0);
}
