/*
 * XREFs of ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805579F8
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180555AB0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800D8840 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1801E78C0 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555724 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180556A24 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180557008 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z @ 0x180557C68 (-_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x180557F18 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 */

__int64 __fastcall CMBMsgFilter::_HandleMouseMsgs(CMBMsgFilter *this, struct tagMSG *a2, unsigned int a3)
{
  __int64 MsgFilterCB; // r14
  HWND Capture; // rax
  __m128i v8; // xmm0
  HWND hwnd; // rcx
  HCURSOR CursorW; // rsi
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  struct CMenuBand *v14; // rsi
  CQuickLinks *v15; // rcx
  struct CMenuBand *TopPtr; // rax
  struct CMenuBand *v17; // rbx
  HWND v19; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  struct tagMSG v21; // [rsp+50h] [rbp-9h] BYREF

  MsgFilterCB = 0LL;
  Capture = GetCapture();
  if ( Capture != *((HWND *)this + 1) )
  {
    if ( !Capture )
      CMBMsgFilter::RetakeCapture(this);
    return MsgFilterCB;
  }
  v8 = _mm_cvtsi32_si128(a2->lParam);
  hwnd = a2->hwnd;
  Point = (tagPOINT)_mm_srai_epi32(_mm_unpacklo_epi16(v8, v8), 0x10u).m128i_u64[0];
  ClientToScreen(hwnd, &Point);
  if ( a2->message == 512 )
  {
    if ( *((_DWORD *)this + 131) == Point.x && *((_DWORD *)this + 132) == Point.y )
    {
      a2->message = 0;
      return MsgFilterCB;
    }
    if ( (GetWindowLongW(a2->hwnd, -20) & 0x400000) != 0 )
      *(tagPOINT *)((char *)this + 524) = Point;
    else
      GetCursorPos((LPPOINT)((char *)this + 524));
    CursorW = (HCURSOR)*((_QWORD *)this + 70);
    if ( !CursorW )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)((*((_DWORD *)this + 130) & 0x80u) != 0 ? 32649LL : 32512LL));
      *((_QWORD *)this + 70) = CursorW;
    }
    if ( GetCursor() != CursorW )
      SetCursor(*((HCURSOR *)this + 70));
  }
  v11 = *(_OWORD *)&a2->hwnd;
  v12 = *(_OWORD *)&a2->wParam;
  v19 = 0LL;
  *(_OWORD *)&v21.hwnd = v11;
  v13 = *(_OWORD *)&a2->time;
  v21.wParam = v12;
  v21.lParam = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
  *(_OWORD *)&v21.time = v13;
  v14 = CMBMsgFilter::_HitTest(this, Point, &v19);
  if ( !(unsigned int)CMBMsgFilter::_TopFilterMouseMessage(this, &v21, a3, v14) )
  {
    a2->message = v21.message;
    if ( !v14 )
      return MsgFilterCB;
    goto LABEL_20;
  }
  if ( v14 )
  {
    MsgFilterCB = CMenuBand::GetMsgFilterCB(v14, &v21, (const struct _GUID *)a3);
    a2->message = v21.message;
LABEL_20:
    v15 = v14;
LABEL_25:
    CQuickLinks::Release(v15);
    return MsgFilterCB;
  }
  if ( a2->message == 513 || a2->message == 516 )
  {
    CMBMsgFilter::_DismissMenu(this, a2->hwnd);
    return MsgFilterCB;
  }
  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v17 = TopPtr;
  if ( TopPtr )
  {
    IUnknown_QueryServiceExec((char *)TopPtr + 40, &SID_SMenuBandBottom, &CLSID_MenuBand, 5LL, -1, 0LL, 0LL);
    v15 = v17;
    goto LABEL_25;
  }
  return MsgFilterCB;
}
