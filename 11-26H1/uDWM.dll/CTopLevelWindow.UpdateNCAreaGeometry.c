/*
 * XREFs of ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?ApplyMaximizedClip@CTopLevelWindow@@AEAAXPEAUtagRECT@@@Z
 *     ?ClearBorder@CLegacyNonClientBackground@@QEAAXXZ
 *     ?EdgeBorderMustBeOpaque@CTopLevelWindow@@AEAAHXZ
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?IsFrameExtendedIntoClientAreaLRB@CWindowData@@QEBA_NXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetBorderRects@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@0@Z
 *     ?SetCaptionRect@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@@Z
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::UpdateNCAreaGeometry(CTopLevelWindow *this)
{
  int v1; // edi
  int v3; // r14d
  int v4; // r15d
  int v5; // r13d
  int v6; // r12d
  __int64 v7; // rcx
  int v8; // r8d
  LONG v9; // r8d
  LONG v10; // r9d
  int v11; // eax
  signed __int32 v12; // eax
  unsigned __int32 v13; // ebx
  struct tagRECT *v15; // rcx
  signed __int32 v16; // eax
  __int64 v17; // rax
  int v18; // ecx
  int v19; // edx
  int v20; // r8d
  int v21; // ebx
  bool v22; // sf
  int v23; // eax
  LONG v24; // ecx
  CTopLevelWindow *v25; // rcx
  int v26; // r11d
  LONG v27; // eax
  LONG v28; // ecx
  LONG left; // edi
  LONG v30; // edx
  LONG v31; // ebx
  LONG v32; // ecx
  LONG v33; // r12d
  LONG v34; // eax
  LONG right; // ecx
  LONG top; // r8d
  LONG bottom; // edx
  LONG v38; // eax
  signed __int32 v39; // eax
  struct tagRECT v40; // [rsp+30h] [rbp-40h] BYREF
  LONG v41; // [rsp+40h] [rbp-30h]
  int v42; // [rsp+44h] [rbp-2Ch]
  struct tagRECT v43; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v44; // [rsp+58h] [rbp-18h] BYREF

  v1 = 0;
  CTopLevelWindow::GetActualWindowRect(this, &v44, 1, 0, 0);
  v3 = *((_DWORD *)this + 147) - *((_DWORD *)this + 151);
  v4 = *((_DWORD *)this + 148) - *((_DWORD *)this + 152);
  v5 = *((_DWORD *)this + 149) - *((_DWORD *)this + 153);
  v6 = *((_DWORD *)this + 150) - *((_DWORD *)this + 154);
  v42 = (int)((double)dword_180125BA8 * *((double *)CDesktopManager::s_pDesktopManagerInstance + 52));
  if ( CDesktopManager::IsHighContrastMode() )
  {
    v17 = *((_QWORD *)this + 39);
    v18 = 0;
    v19 = 0;
    v20 = 0;
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 32);
      v19 = *(_DWORD *)(*((_QWORD *)this + 40) + 32LL);
      v20 = *(_DWORD *)(*((_QWORD *)this + 42) + 36LL);
    }
    v21 = 0;
    v22 = v3 - v18 < 0;
    v23 = v3 - v18;
    v24 = 0;
    if ( !v22 )
    {
      v21 = v23;
    }
    if ( v4 - v19 >= 0 )
    {
      v1 = v4 - v19;
    }
    if ( v6 - v20 >= 0 )
    {
      v24 = v6 - v20;
    }
    v41 = v24;
    if ( CTopLevelWindow::TreatAsActiveWindow(this) || CTopLevelWindow::EdgeBorderMustBeOpaque(v25) )
    {
      v26 = 0;
    }
    else
    {
      v26 = (int)*((double *)CDesktopManager::s_pDesktopManagerInstance + 52);
    }
    v27 = v44.right - v1 - v26;
    v28 = v26 + v21 + v44.left;
    left = v3 + v44.left;
    v40.left = v28;
    v30 = v44.top + v26;
    v31 = v3 + v44.left;
    if ( v28 <= v27 )
    {
      v28 = v27;
    }
    v40.top = v44.top + v26;
    v40.right = v28;
    if ( v30 <= v44.bottom - v41 - v26 )
    {
      v30 = v44.bottom - v41 - v26;
    }
    v40.bottom = v30;
    v41 = v44.top + v42;
    if ( left <= v44.right - v4 )
    {
      v31 = v44.right - v4;
    }
    v32 = v44.bottom - v6;
    v33 = v44.top + v42;
    if ( v44.top + v42 <= v32 )
    {
      v33 = v32;
    }
    CTopLevelWindow::ApplyMaximizedClip(this, &v40);
    v34 = v31;
    right = v40.right;
    if ( v40.left > left )
    {
      left = v40.left;
    }
    top = v41;
    bottom = v40.bottom;
    if ( v40.top > v41 )
    {
      top = v40.top;
    }
    v43.left = left;
    if ( v40.right < v31 )
    {
      v34 = v40.right;
    }
    v43.top = top;
    if ( v40.right >= v31 )
    {
      right = v31;
    }
    v43.right = v34;
    v38 = v33;
    if ( v40.bottom < v33 )
    {
      v38 = v40.bottom;
    }
    v43.bottom = v38;
    if ( right <= left )
    {
      goto LABEL_52;
    }
    if ( v40.bottom >= v33 )
    {
      bottom = v33;
    }
    if ( bottom <= top )
    {
LABEL_52:
      *(_QWORD *)&v43.right = 0LL;
      *(_QWORD *)&v43.left = 0LL;
    }
    v39 = CLegacyNonClientBackground::SetBorderRects(*((struct tagRECT **)this + 32), &v43, &v40);
    v13 = v39;
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180108628, 10LL, v39, 0x1345u, 0LL);
      return v13;
    }
  }
  else if ( !CWindowData::IsFrameExtendedIntoClientAreaLRB(*((CWindowData **)this + 87))
         || (*(_BYTE *)(v7 + 737) & 4) != 0 )
  {
    CLegacyNonClientBackground::ClearBorder(*((CLegacyNonClientBackground **)this + 32));
  }
  else
  {
    CTopLevelWindow::GetActualWindowRect(this, &v43, 1, 1, 0);
    v40.left = v43.left;
    v40.top = v43.top;
    v40.bottom = v43.top;
    v15 = (struct tagRECT *)*((_QWORD *)this + 32);
    v40.right = v43.right;
    v16 = CLegacyNonClientBackground::SetBorderRects(v15, &v40, &v43);
    v13 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180108628, 10LL, v16, 0x134Fu, 0LL);
      return v13;
    }
  }
  v8 = 0;
  if ( v3 >= 0 )
  {
    v8 = v3;
  }
  v9 = v44.left + v8;
  v10 = v44.top + v42;
  v43.left = v9;
  v11 = 0;
  v43.top = v44.top + v42;
  if ( v4 >= 0 )
  {
    v11 = v4;
  }
  if ( v9 <= v44.right - v11 )
  {
    v9 = v44.right - v11;
  }
  v43.right = v9;
  if ( v10 <= v44.top + v5 )
  {
    v10 = v44.top + v5;
  }
  v43.bottom = v10;
  CTopLevelWindow::ApplyMaximizedClip(this, &v43);
  v12 = CLegacyNonClientBackground::SetCaptionRect(*((CRectangleVisual ***)this + 32), &v43);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180108628, 10LL, v12, 0x1360u, 0LL);
  }
  return v13;
}
