/*
 * XREFs of FillRect
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     CreateGlobalDpiBitmapStrip
 *     DrawEdge
 *     DrawPushButton
 *     PaintScreenBackground
 *     SetRedirectedWindow
 *     xxxDesktopPaintCallback
 *     xxxDrawCaptionTemp
 *     xxxPaintRect
 * Callees:
 *     GrePolyPatBlt
 */

int __stdcall FillRect(HDC a1, LPCRECT a2, HBRUSH a3)
{
  HBRUSH v3; // r9
  LONG top; // ecx
  int v7; // eax
  int v8; // eax
  _DWORD v10[4]; // [rsp+30h] [rbp-28h] BYREF
  HBRUSH v11; // [rsp+40h] [rbp-18h]

  v3 = a3;
  if ( (unsigned __int64)a3 - 1 <= 0x1E )
  {
    v3 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a3) + 21040) + 8LL * ((_QWORD)a3 - 1) + 4696);
  }
  top = a2->top;
  v7 = a2->right - a2->left;
  v10[0] = a2->left;
  v10[2] = v7;
  v8 = a2->bottom - top;
  v10[1] = top;
  v11 = v3;
  v10[3] = v8;
  return GrePolyPatBlt((__int64)a1, 15728673, (struct _POLYPATBLT *)v10, 1);
}
