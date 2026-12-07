/*
 * XREFs of ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z
 * Callers:
 *     ?ContinueSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 *     ?ContinueTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z
 *     ?RemoveAdjacentThumbnails@VirtualDesktopGestureContext@@AEAAXI@Z
 *     ?UpdateOffset@VirtualDesktopGestureWindow@@QEAAXM@Z
 */

void __fastcall VirtualDesktopGestureContext::UpdateOffset(VirtualDesktopGestureContext *this, int a2, int a3)
{
  int v3; // r14d
  int v4; // esi
  int v6; // ebx
  int v7; // eax
  double v8; // xmm1_8
  int v9; // ecx
  bool v10; // zf
  bool v11; // sf
  int AdjacentDesktop; // eax
  int v13; // eax
  float v14; // xmm6_4
  float v15; // xmm0_4
  VirtualDesktopGestureWindow **v16; // rbx
  VirtualDesktopGestureWindow **v17; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = -a2;
  v4 = 0;
  if ( !*((_BYTE *)this + 74) )
  {
    v3 = a2;
  }
  v6 = -a3;
  if ( !*((_BYTE *)this + 74) )
  {
    v6 = a3;
  }
  VirtualDesktopGestureContext::AddVelocityToHistory(this, v6);
  v7 = -v6;
  if ( v6 > 0 )
  {
    v7 = v6;
  }
  v8 = (double)v7 * 1000.0 / (double)*((int *)this + 14);
  if ( v8 > 1.5 )
  {
    v3 = (int)((double)v3 * 1.5 / v8);
  }
  v9 = v3 + *((_DWORD *)this + 16);
  v10 = *((_DWORD *)this + 46) == 5;
  *((_DWORD *)this + 16) = v9;
  if ( !v10 )
  {
    goto LABEL_30;
  }
  v11 = v9 < 0;
  if ( v9 > 0 )
  {
    if ( !*((_BYTE *)this + 73) )
    {
      if ( !*((_BYTE *)this + 68) )
      {
        AdjacentDesktop = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, (bool *)this + 70, 3u, -1);
        if ( AdjacentDesktop >= 0 )
        {
          *((_BYTE *)this + 68) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1426LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)AdjacentDesktop);
        }
      }
      if ( *((_BYTE *)this + 70) && (double)*((int *)this + 16) >= (double)*((int *)this + 14) * 0.1 )
      {
        VirtualDesktopGestureContext::RemoveAdjacentThumbnails(this, 4);
        *((_BYTE *)this + 71) = 0;
LABEL_29:
        *((_BYTE *)this + 73) = 1;
        goto LABEL_30;
      }
      goto LABEL_30;
    }
    v11 = v9 < 0;
  }
  if ( v11 && !*((_BYTE *)this + 73) )
  {
    if ( !*((_BYTE *)this + 69) )
    {
      v13 = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, (bool *)this + 71, 4u, 1);
      if ( v13 >= 0 )
      {
        *((_BYTE *)this + 69) = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1443LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    if ( *((_BYTE *)this + 71) && (double)-*((_DWORD *)this + 16) >= (double)*((int *)this + 14) * 0.1 )
    {
      VirtualDesktopGestureContext::RemoveAdjacentThumbnails(this, 3);
      *((_BYTE *)this + 70) = 0;
      goto LABEL_29;
    }
  }
LABEL_30:
  LOBYTE(v4) = *((_BYTE *)this + 70) != 0;
  v14 = (float)*((int *)this + 16) / (float)*((int *)this + 14);
  if ( v14 <= (float)v4 )
  {
    v15 = (float)-(*((_BYTE *)this + 71) != 0);
    if ( v15 > v14 )
    {
      v14 = v14 + (float)((float)(v15 - v14) * 0.80000001);
    }
  }
  else
  {
    v14 = v14 - (float)((float)(v14 - (float)v4) * 0.80000001);
  }
  v16 = (VirtualDesktopGestureWindow **)*((_QWORD *)this + 10);
  v17 = &v16[*((_QWORD *)this + 11)];
  while ( v16 != v17 )
  {
    VirtualDesktopGestureWindow::UpdateOffset(*v16++, v14);
  }
}
