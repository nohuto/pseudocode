/*
 * XREFs of ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callees:
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Release@CQuickLinks@@UEAAKXZ
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ
 *     __security_check_cookie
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
  __int64 v19; // [rsp+20h] [rbp-39h]
  HWND v20; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  struct tagMSG v22; // [rsp+50h] [rbp-9h] BYREF

  MsgFilterCB = 0LL;
  Capture = GetCapture();
  if ( Capture != *((HWND *)this + 1) )
  {
    if ( !Capture )
    {
      CMBMsgFilter::RetakeCapture(this);
    }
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
    {
      *(tagPOINT *)((char *)this + 524) = Point;
    }
    else
    {
      GetCursorPos((LPPOINT)((char *)this + 524));
    }
    CursorW = (HCURSOR)*((_QWORD *)this + 70);
    if ( !CursorW )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)((*((_DWORD *)this + 130) & 0x80u) != 0 ? 32649LL : 32512LL));
      *((_QWORD *)this + 70) = CursorW;
    }
    if ( GetCursor() != CursorW )
    {
      SetCursor(*((HCURSOR *)this + 70));
    }
  }
  v11 = *(_OWORD *)&a2->hwnd;
  v12 = *(_OWORD *)&a2->wParam;
  v20 = 0LL;
  *(_OWORD *)&v22.hwnd = v11;
  v13 = *(_OWORD *)&a2->time;
  v22.wParam = v12;
  v22.lParam = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
  *(_OWORD *)&v22.time = v13;
  v14 = CMBMsgFilter::_HitTest(this, Point, &v20);
  if ( !(unsigned int)CMBMsgFilter::_TopFilterMouseMessage(this, &v22, a3, v14) )
  {
    a2->message = v22.message;
    if ( !v14 )
    {
      return MsgFilterCB;
    }
    goto LABEL_20;
  }
  if ( v14 )
  {
    MsgFilterCB = CMenuBand::GetMsgFilterCB(v14, &v22, (const struct _GUID *)a3);
    a2->message = v22.message;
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
    LODWORD(v19) = -1;
    IUnknown_QueryServiceExec(
      (__int64)TopPtr + 40,
      (__int64)&SID_SMenuBandBottom,
      (__int64)&CLSID_MenuBand,
      5LL,
      v19,
      0LL,
      0LL);
    v15 = v17;
    goto LABEL_25;
  }
  return MsgFilterCB;
}
