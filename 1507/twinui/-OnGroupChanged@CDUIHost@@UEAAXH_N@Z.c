/*
 * XREFs of ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z @ 0x180505660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ @ 0x180508A2C (-GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ.c)
 */

void __fastcall CDUIHost::OnGroupChanged(CDUIHost *this, int a2, bool a3)
{
  __int64 v5; // rcx
  HWND HWND; // rax
  const struct tagPOINT *Location; // rbx
  const struct tagSIZE *Extent; // r13
  HWND Parent; // r12
  LONG WindowLongW; // ebx
  LONG v12; // eax
  LONG v13; // ebx
  LONG v14; // edi
  LONG v15; // eax
  HMONITOR v16; // rax
  char v17; // r9
  LONG v18; // ecx
  LONG left; // edi
  LONG v20; // ecx
  LONG top; // ebx
  __int64 v22; // rcx
  int ShowingElementWidth; // eax
  CTransportControlsElement *v24; // rcx
  struct DirectUI::Value *v25; // [rsp+40h] [rbp-29h] BYREF
  struct DirectUI::Value *v26; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF

  v5 = *((_QWORD *)this + 52);
  if ( v5
    && (HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(v5 + 40)),
        (GetWindowLongW(HWND, -20) & 0x400000) != 0) )
  {
    if ( a3 && (a2 & 0x10000) != 0 )
    {
      Location = DirectUI::Element::GetLocation(this, &v26);
      Extent = DirectUI::Element::GetExtent(this, &v25);
      SetWindowPos(*((HWND *)this + 24), 0LL, Location->x, Location->y, Extent->cx, Extent->cy, 0x10u);
      if ( *((_BYTE *)this + 216) )
      {
        Parent = GetParent(*((HWND *)this + 24));
        if ( Parent )
        {
          SetRectEmpty(&rc);
          WindowLongW = GetWindowLongW(Parent, -20);
          v12 = GetWindowLongW(Parent, -16);
          AdjustWindowRectEx(&rc, v12, 0, WindowLongW);
          v13 = rc.right - rc.left;
          v14 = rc.bottom - rc.top;
          GetWindowRect(Parent, &rc);
          v15 = v13 + rc.left + Extent->cx;
          mi.cbSize = 40;
          rc.right = v15;
          rc.bottom = v14 + rc.top + Extent->cy;
          memset_0(&mi.rcMonitor, 0, 0x24uLL);
          v16 = MonitorFromWindow(Parent, 2u);
          if ( GetMonitorInfoW(v16, &mi) )
          {
            v17 = *((_BYTE *)this + 217);
            if ( v17 )
            {
              v18 = 0;
              if ( (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2 > 0 )
                v18 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              left = v18 + mi.rcWork.left;
            }
            else
            {
              left = rc.left;
            }
            if ( v17 )
            {
              v20 = 0;
              if ( (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2 > 0 )
                v20 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              top = mi.rcWork.top + v20;
            }
            else
            {
              top = rc.top;
            }
            v22 = *((_QWORD *)this + 52);
            ShowingElementWidth = 0;
            if ( v22 )
            {
              v24 = *(CTransportControlsElement **)(v22 + 32);
              if ( v24 )
              {
                if ( *((_BYTE *)v24 + 77) )
                {
                  if ( *((_BYTE *)v24 + 76) )
                    ShowingElementWidth = -(int)CTransportControlsElement::GetShowingElementWidth(v24);
                  else
                    ShowingElementWidth = CTransportControlsElement::GetShowingElementWidth(v24);
                }
              }
            }
            SetWindowPos(Parent, 0LL, ShowingElementWidth + left, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
        }
      }
      if ( v26 )
        DirectUI::Value::Release(v26);
      DirectUI::Value::Release(v25);
      a2 &= ~0x10000u;
    }
    DirectUI::Element::OnGroupChanged(this, a2, a3);
  }
  else
  {
    DirectUI::HWNDElement::OnGroupChanged(this, a2, a3);
  }
}
