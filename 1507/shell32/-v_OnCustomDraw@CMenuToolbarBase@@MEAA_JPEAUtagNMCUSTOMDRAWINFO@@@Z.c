/*
 * XREFs of ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x1805493C0
 * Callers:
 *     ?v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x18054FCF0 (-v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x180541C1C (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x18054642C (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180546D04 (-_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805470A4 (-_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z @ 0x180547150 (-_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z.c)
 *     ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x180548BAC (-_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::v_OnCustomDraw(CMenuToolbarBase *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  int v3; // r14d
  unsigned int v5; // r15d
  __int16 v6; // ax
  RECT *p_rc; // rbx
  RECT rc; // xmm6
  __int16 v9; // r13
  __int64 v10; // rdx
  DWORD v11; // r12d
  COLORREF SysColor; // eax
  WPARAM v13; // r8
  HWND v14; // rcx
  HDC hdc; // rdx
  UINT uItemState; // ecx
  int v17; // ebx
  HWND v18; // rcx
  HDC v19; // rdx
  int right; // r8d
  __int64 v21; // rax
  __int16 v22; // r12
  void *v23; // rcx
  LONG v24; // eax
  DWORD v25; // eax
  int v26; // eax
  bool v27; // zf
  WPARAM v28; // r8
  HWND v29; // rcx
  LONG v30; // eax
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // ebx
  void *v35; // rcx
  DWORD v36; // eax
  __int64 v37; // rax
  __int64 v38; // rcx
  HWND v39; // rdx
  HWND v40; // rcx
  int v41; // ebx
  struct tagRECT v43; // [rsp+48h] [rbp-C0h] BYREF
  tagRECT pColor; // [rsp+58h] [rbp-B0h] BYREF
  struct tagRECT v45; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-90h] BYREF
  _WORD lParam[264]; // [rsp+88h] [rbp-80h] BYREF

  v3 = 0;
  v5 = 0;
  if ( a2->dwDrawStage == 1 )
    return 48;
  if ( a2->dwDrawStage == 3 )
  {
    if ( *((_QWORD *)this + 13) )
    {
      v39 = (HWND)*((_QWORD *)this + 14);
      if ( !v39 )
        return v5;
      v40 = (HWND)*((_QWORD *)this + 2);
      *(_QWORD *)&pColor.left = 0LL;
      MapWindowPoints(v40, v39, (LPPOINT)&pColor, 1u);
      OffsetWindowOrgEx(a2->hdc, pColor.left, pColor.top, (LPPOINT)&pColor);
      v41 = SendMessageW(*((HWND *)this + 14), 0x14u, (WPARAM)a2->hdc, 0LL);
      SetWindowOrgEx(a2->hdc, pColor.left, pColor.top, 0LL);
      if ( !v41 )
        return v5;
    }
    else
    {
      GetClientRect(*((HWND *)this + 2), &Rect);
      HIDWORD(a2[1].hdc) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
      SHFillRectClr(a2->hdc, &Rect, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL));
    }
    return 4;
  }
  if ( a2->dwDrawStage != 65537 )
  {
    if ( a2->dwDrawStage != 65538 || (*((_BYTE *)this + 120) & 2) == 0 )
      return v5;
    v6 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
           this,
           LODWORD(a2->dwItemSpec));
    p_rc = &a2->rc;
    rc = a2->rc;
    v9 = v6;
    v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    v45 = rc;
    v11 = *(_DWORD *)(v10 + 96);
    if ( *(_DWORD *)(v10 + 108) )
    {
      if ( (a2->uItemState & 0x41) == 0 )
      {
LABEL_12:
        v13 = *((int *)this + 15);
        v14 = (HWND)*((_QWORD *)this + 2);
        lParam[0] = 0;
        SendMessageW(v14, 0x44Bu, v13, (LPARAM)lParam);
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) || lParam[0])
          && (*((_BYTE *)this + 120) & 1) != 0
          && *((_DWORD *)this + 15) == LODWORD(a2->dwItemSpec) )
        {
          CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, (a2->uItemState & 0xC0) != 0, a2->uItemState & 1);
        }
        if ( (v9 & 0x20) != 0 )
        {
          hdc = a2->hdc;
          v45.right = v45.left + v45.bottom - v45.top;
          CMenuToolbarBase::_DrawMenuGlyph(
            this,
            hdc,
            *(HFONT *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL),
            &v45,
            97,
            v11,
            0LL);
          rc = *p_rc;
          v45 = *p_rc;
        }
        if ( (v9 & 8) != 0 )
        {
          pColor.left = v11;
          if ( *((_QWORD *)this + 13) )
          {
            uItemState = a2->uItemState;
            v17 = 4;
            if ( (uItemState & 4) == 0 )
            {
              if ( (uItemState & 0x48) == 0x48 )
              {
                v17 = 6;
              }
              else if ( (uItemState & 0x40) != 0 )
              {
                v17 = 2;
              }
              else
              {
                v17 = 1;
                if ( (uItemState & 8) != 0 )
                  v17 = 5;
              }
            }
            GetThemeColor(*((HTHEME *)this + 13), 0, v17, 3803, (COLORREF *)&pColor);
          }
          v18 = (HWND)*((_QWORD *)this + 2);
          v43 = rc;
          GetClientRect(v18, &Rect);
          v19 = a2->hdc;
          right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8));
          v21 = *((_QWORD *)this + 5);
          if ( Rect.right < right )
            right = Rect.right;
          v43.right = right;
          v43.left = right - *(_DWORD *)(*(_QWORD *)(v21 + 280) + 12LL);
          CMenuToolbarBase::_DrawMenuArrowGlyph(this, v19, &v43, pColor.left);
        }
        if ( !*((_QWORD *)this + 13) )
          CMenuToolbarBase::_PaintButton3D(this, a2->hdc, a2->dwItemSpec, &v45, v9);
        return v5;
      }
      if ( !*((_QWORD *)this + 13) )
      {
        SysColor = GetSysColor(13);
        SHOutlineRect(a2->hdc, &a2->rc, SysColor);
        goto LABEL_12;
      }
    }
    if ( (a2->uItemState & 0x41) != 0 )
      v11 = GetSysColor(14);
    goto LABEL_12;
  }
  if ( (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
            this,
            LODWORD(a2->dwItemSpec));
    if ( a2->dwItemSpec == -1LL )
    {
      v23 = (void *)*((_QWORD *)this + 13);
      if ( v23 )
      {
        DrawThemeBackground(v23, a2->hdc, 2, 0, &a2->rc, 0LL);
      }
      else
      {
        v24 = HIDWORD(*(_QWORD *)&a2->rc.left) + 3;
        pColor = a2->rc;
        pColor.top = v24;
        pColor.right -= GetSystemMetrics(45);
        pColor.left += GetSystemMetrics(45);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
        {
          pColor.bottom = pColor.top + 1;
          v25 = GetSysColor(16);
          SHFillRectClr(a2->hdc, &pColor, v25);
        }
        else
        {
          DrawEdge(a2->hdc, &pColor, 6u, 2u);
        }
        CMenuToolbarBase::_PaintButton3D(this, a2->hdc, -1, &a2->rc, v22);
      }
      v5 = 4;
    }
    else
    {
      a2[1].dwDrawStage = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 96LL);
      if ( (v22 & 0x800) != 0 )
        a2[1].dwDrawStage = GetSysColor(16);
      LODWORD(a2[1].dwItemSpec) += 4 - *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 16LL);
      if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
        || GetSystemMetrics(4096)
        || GetSystemMetrics(8193) )
      {
        v26 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
      }
      else
      {
        v26 = -1;
      }
      HIDWORD(a2[1].hdc) = v26;
      if ( *((_QWORD *)this + 13) )
        v27 = (v22 & 8) == 0;
      else
        v27 = (*((_BYTE *)this + 120) & 0x10) == 0;
      if ( !v27 )
        LODWORD(a2[1].dwItemSpec) -= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 12LL);
      v28 = *((int *)this + 15);
      v29 = (HWND)*((_QWORD *)this + 2);
      lParam[0] = 0;
      SendMessageW(v29, 0x44Bu, v28, (LPARAM)lParam);
      if ( (*((_BYTE *)this + 120) & 1) == 0
        || *((_DWORD *)this + 15) != LODWORD(a2->dwItemSpec)
        || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
        || lParam[0] )
      {
        if ( !*((_QWORD *)this + 13) && (a2->uItemState & 0x49) != 0 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
          {
            v30 = GetSysColor(29);
            v31 = 29;
          }
          else
          {
            v30 = GetSysColor(13);
            v31 = 13;
          }
          a2[1].rc.top = v30;
          HIDWORD(a2[1].hdc) = GetSysColor(v31);
          a2[1].dwDrawStage = GetSysColor(14);
          v5 = 0x20000;
        }
        if ( (*((_BYTE *)this + 120) & 8) != 0 )
        {
          if ( !*((_QWORD *)this + 13) )
            a2->uItemState |= 4u;
          v27 = (a2->uItemState & 0x40) == 0;
          a2[1].dwDrawStage = HIDWORD(a2[1].hdc);
          if ( !v27 )
            v5 |= 0x100000u;
        }
        if ( (v22 & 0x400) != 0 && (a2->uItemState & 0x49) == 0 )
        {
          v27 = *((_QWORD *)this + 13) == 0LL;
          v32 = *((_QWORD *)this + 5);
          v45 = a2->rc;
          v33 = *(_QWORD *)(v32 + 280);
          v34 = *(_DWORD *)(v33 + 92);
          if ( !v27 )
            v34 = 2;
          if ( *(_DWORD *)(v33 + 108) )
            v45.right = v45.left + 5 + GetTBImageListWidth(*((HWND *)this + 2));
          else
            HIDWORD(a2[1].hdc) = -1;
          SHFillRectClr(a2->hdc, &v45, v34);
        }
        if ( (v22 & 0x2000) != 0 && (a2->uItemState & 0x49) == 0 )
        {
          v35 = (void *)*((_QWORD *)this + 13);
          if ( v35 )
          {
            DrawThemeBackground(v35, a2->hdc, 1, 0, &a2->rc, 0LL);
            v5 |= 0x400000u;
          }
          else
          {
            HIDWORD(a2[1].hdc) = -1;
            v36 = GetSysColor(24);
            SHFillRectClr(a2->hdc, &a2->rc, v36);
            a2[1].dwDrawStage = GetSysColor(23);
          }
        }
        if ( !*((_QWORD *)this + 13) )
          v5 |= 0x50000u;
      }
      else
      {
        LOBYTE(v3) = (a2->uItemState & 0xC0) != 0;
        CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, v3, a2->uItemState & 1);
        v5 = 4;
      }
    }
  }
  else
  {
    v37 = *((_QWORD *)this + 5);
    if ( (*(_DWORD *)(v37 + 336) & 0x8000) != 0 )
      a2[1].dwDrawStage = *(_DWORD *)(*(_QWORD *)(v37 + 280) + 96LL);
    else
      a2[1].dwDrawStage = GetSysColor(16);
    v38 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( (*(_DWORD *)(v38 + 104) || *(_DWORD *)(v38 + 108)) && (a2->uItemState & 0x49) != 0 )
    {
      a2[1].rc.top = GetSysColor(13);
      HIDWORD(a2[1].hdc) = GetSysColor(13);
      a2[1].dwDrawStage = GetSysColor(14);
      if ( !*((_QWORD *)this + 13) )
        v5 = 458752;
    }
  }
  v5 |= 0x80010u;
  return v5;
}
