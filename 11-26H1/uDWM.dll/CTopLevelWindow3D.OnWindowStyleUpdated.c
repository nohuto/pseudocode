/*
 * XREFs of ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?IsWindowInSystemArrangementAnimation@CTopLevelWindow3D@@AEBA_NXZ
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow3D::OnWindowStyleUpdated(CTopLevelWindow3D *this)
{
  __int64 v1; // rdx
  int v3; // eax
  int v4; // ecx
  char v5; // r10
  int v6; // r8d
  char v7; // dl
  __int64 v9; // rax
  int started; // eax
  unsigned int v11; // edi
  int v12; // edi
  int v13; // eax
  unsigned int v14; // esi
  __int128 v15; // xmm0
  CTopLevelWindow *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  __int64 v24; // r11
  CLivePreview *v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  int v31; // eax
  unsigned int v32; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 29);
  v3 = *(_DWORD *)(v1 + 116) & 0x20000000;
  v4 = *(_DWORD *)(v1 + 116) & 0x1000000;
  v5 = v4 != 0;
  v6 = *(_DWORD *)(v1 + 124) & 0x1000;
  v7 = v6 != 0;
  if ( *((_BYTE *)this + 192) == (v3 != 0) )
  {
    if ( v3 || *((_BYTE *)this + 336) )
    {
      return 0LL;
    }
    if ( v5 == *((_BYTE *)this + 193) )
    {
      if ( v7 == *((_BYTE *)this + 194) )
      {
        return 0LL;
      }
    }
    else
    {
      v12 = 2;
      if ( !v4 )
      {
        v12 = 4;
      }
      if ( v7 == *((_BYTE *)this + 194) )
      {
        goto LABEL_18;
      }
    }
    v12 = 13 - (v6 != 0);
LABEL_18:
    *((_BYTE *)this + 193) = v5;
    *((_BYTE *)this + 194) = v7;
    if ( !CTopLevelWindow3D::ShouldShowTransition(this) )
    {
      return 0LL;
    }
    v13 = CTopLevelWindow3D::EnsureSecondaryWindowRepresentation((CWindowData **)this, 1u);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v15 = *(_OWORD *)(*((_QWORD *)this + 29) + 48LL);
      *((_DWORD *)this + 71) = v12;
      *(_OWORD *)((char *)this + 216) = v15;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      747LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  *((_BYTE *)this + 192) = v3 != 0;
  *((_BYTE *)this + 193) = v5;
  if ( CTopLevelWindow3D::ShouldShowTransition(this) )
  {
    v9 = *((_QWORD *)this + 29);
    if ( *((_BYTE *)this + 192) )
    {
      if ( (*(_BYTE *)(v9 + 736) & 0x40) == 0 && !CTopLevelWindow3D::IsWindowInSystemArrangementAnimation(this) )
      {
        if ( *((_QWORD *)this + 33) )
        {
          v30 = CTopLevelWindow3D::StopAnimation(this);
          if ( v30 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              686LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
              (const char *)(unsigned int)v30);
          }
        }
        started = CTopLevelWindow3D::StartAnimation((__int64)this, 3u);
        v11 = started;
        if ( started < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            689LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
            (const char *)(unsigned int)started);
          return v11;
        }
      }
    }
    else
    {
      v16 = *(CTopLevelWindow **)(v9 + 440);
      if ( (*(_BYTE *)(v9 + 739) & 8) != 0 )
      {
        v31 = CTopLevelWindow::ShowWindow(v16, 1);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            696LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
            (const char *)(unsigned int)v31);
          return v32;
        }
        *(_BYTE *)(*((_QWORD *)this + 29) + 739LL) &= ~8u;
      }
      else
      {
        v17 = CTopLevelWindow::ShowWindow(v16, 0);
        v21 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            704LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
            (const char *)(unsigned int)v17);
          return v21;
        }
        *((_BYTE *)this + 336) = 1;
        v22 = CDesktopManager::RegisterForGlobalTimeChangeNotification(this, v18, v19, v20);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            706LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
            (const char *)(unsigned int)v22);
          return v23;
        }
      }
    }
    v28 = CTopLevelWindow3D::OnZOrderUpdated(this, 1);
    v29 = v28;
    if ( v28 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      713LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)v28);
    return v29;
  }
  else
  {
    v24 = *((_QWORD *)this + 29);
    v25 = (CLivePreview *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
    if ( *((_BYTE *)v25 + 184) && v24 && CLivePreview::_IsInLivePreview(v25, *((const struct CWindowData **)this + 29)) )
    {
      return 0LL;
    }
    v26 = CTopLevelWindow::ShowWindow(*(CTopLevelWindow **)(v24 + 440), 1);
    v27 = v26;
    if ( v26 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      719LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)v26);
    return v27;
  }
}
