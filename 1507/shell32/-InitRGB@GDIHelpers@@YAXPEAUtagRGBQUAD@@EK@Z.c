/*
 * XREFs of ?InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z @ 0x180396390
 * Callers:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180395BB0 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GDIHelpers::InitRGB(GDIHelpers *this, struct tagRGBQUAD *a2, int a3)
{
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 3) = -1;
  *((_BYTE *)this + 2) = a3;
  *((_BYTE *)this + 1) = BYTE1(a3);
  *(_BYTE *)this = 255 * BYTE2(a3) / 255;
}
