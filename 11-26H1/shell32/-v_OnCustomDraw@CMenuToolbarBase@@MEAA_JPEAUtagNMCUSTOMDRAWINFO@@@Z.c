/*
 * XREFs of ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180567B70
 * Callers:
 *     ?v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x18056ED30 (-v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ImageList_GetIconSize @ 0x18016C6C8 (ImageList_GetIconSize.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805649D8 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180565914 (-_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z @ 0x180565CF0 (-_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z.c)
 *     ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x180567318 (-_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::v_OnCustomDraw(CMenuToolbarBase *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  unsigned int v4; // r15d
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rcx
  RECT *v8; // r12
  RECT v9; // xmm6
  __int64 v10; // rdx
  DWORD v11; // r13d
  UINT *p_uItemState; // rbx
  COLORREF v13; // eax
  WPARAM v14; // r8
  HWND v15; // rcx
  __int16 v16; // ax
  HDC v17; // rdx
  UINT v18; // ecx
  int v19; // ebx
  HWND v20; // rcx
  HDC v21; // rdi
  COLORREF x; // ebx
  int right; // edx
  __int64 v24; // rax
  __int64 v25; // rcx
  LONG v26; // edx
  LONG v27; // eax
  char Layout; // al
  __int16 v29; // r12
  void *v30; // rcx
  RECT *p_rc; // rbx
  LONG v32; // eax
  DWORD v33; // eax
  int v34; // eax
  bool v35; // zf
  WPARAM v36; // r8
  HWND v37; // rcx
  __int64 v38; // rax
  LONG v39; // eax
  int v40; // ecx
  int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rcx
  HWND v44; // rcx
  struct _IMAGELIST *v45; // rax
  void *v46; // rcx
  DWORD v47; // eax
  __int64 v48; // rax
  DWORD SysColor; // eax
  __int64 v50; // rcx
  HWND v51; // rcx
  HDC hdc; // rcx
  HWND v53; // rdx
  HWND v54; // rcx
  int v55; // ebx
  tagPOINT pColor; // [rsp+48h] [rbp-C0h] BYREF
  int qrc; // [rsp+50h] [rbp-B8h] BYREF
  tagRECT qrc_8; // [rsp+58h] [rbp-B0h] BYREF
  RECT rc; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT v61; // [rsp+78h] [rbp-90h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-80h] BYREF
  _WORD lParam[264]; // [rsp+98h] [rbp-70h] BYREF

  v4 = 0;
  if ( a2->dwDrawStage == 1 )
    return 48;
  v5 = 2;
  if ( a2->dwDrawStage == 3 )
  {
    if ( *((_QWORD *)this + 13) )
    {
      v53 = (HWND)*((_QWORD *)this + 14);
      if ( !v53 )
        return v4;
      v54 = (HWND)*((_QWORD *)this + 2);
      pColor = 0LL;
      MapWindowPoints(v54, v53, &pColor, 1u);
      OffsetWindowOrgEx(a2->hdc, pColor.x, pColor.y, &pColor);
      v55 = SendMessageW(*((HWND *)this + 14), 0x14u, (WPARAM)a2->hdc, 0LL);
      SetWindowOrgEx(a2->hdc, pColor.x, pColor.y, 0LL);
      if ( !v55 )
        return v4;
    }
    else
    {
      v51 = (HWND)*((_QWORD *)this + 2);
      v61 = 0LL;
      GetClientRect(v51, &v61);
      hdc = a2->hdc;
      HIDWORD(a2[1].hdc) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
      SHFillRectClr(hdc, &v61, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL));
    }
    return 4;
  }
  if ( a2->dwDrawStage == 65537 )
  {
    if ( (*((_BYTE *)this + 120) & 2) == 0 )
    {
      v48 = *((_QWORD *)this + 5);
      if ( (*(_DWORD *)(v48 + 336) & 0x8000) != 0 )
        SysColor = *(_DWORD *)(*(_QWORD *)(v48 + 280) + 96LL);
      else
        SysColor = GetSysColor(16);
      a2[1].dwDrawStage = SysColor;
      v50 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
      if ( (*(_DWORD *)(v50 + 104) || *(_DWORD *)(v50 + 108)) && (a2->uItemState & 0x49) != 0 )
      {
        a2[1].rc.top = GetSysColor(13);
        HIDWORD(a2[1].hdc) = GetSysColor(13);
        a2[1].dwDrawStage = GetSysColor(14);
        if ( !*((_QWORD *)this + 13) )
          v4 = 458752;
      }
      goto LABEL_97;
    }
    v29 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
            this,
            LODWORD(a2->dwItemSpec));
    if ( a2->dwItemSpec == -1LL )
    {
      v30 = (void *)*((_QWORD *)this + 13);
      p_rc = &a2->rc;
      if ( v30 )
      {
        DrawThemeBackground(v30, a2->hdc, 2, 0, &a2->rc, 0LL);
      }
      else
      {
        v32 = HIDWORD(*(_QWORD *)&p_rc->left) + 3;
        qrc_8 = *p_rc;
        qrc_8.top = v32;
        qrc_8.right -= GetSystemMetrics(45);
        qrc_8.left += GetSystemMetrics(45);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
        {
          qrc_8.bottom = qrc_8.top + 1;
          v33 = GetSysColor(16);
          SHFillRectClr(a2->hdc, &qrc_8, v33);
        }
        else
        {
          DrawEdge(a2->hdc, &qrc_8, 6u, 2u);
        }
        CMenuToolbarBase::_PaintButton3D(this, a2->hdc, -1, &a2->rc, v29);
      }
      v4 = 4;
      goto LABEL_97;
    }
    a2[1].dwDrawStage = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 96LL);
    if ( (v29 & 0x800) != 0 )
      a2[1].dwDrawStage = GetSysColor(16);
    LODWORD(a2[1].dwItemSpec) += 4 - *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 16LL);
    if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
      || GetSystemMetrics(4096)
      || GetSystemMetrics(8193) )
    {
      v34 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
    }
    else
    {
      v34 = -1;
    }
    HIDWORD(a2[1].hdc) = v34;
    if ( *((_QWORD *)this + 13) )
      v35 = (v29 & 8) == 0;
    else
      v35 = (*((_BYTE *)this + 120) & 0x10) == 0;
    if ( !v35 )
      LODWORD(a2[1].dwItemSpec) -= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 12LL);
    v36 = *((int *)this + 15);
    v37 = (HWND)*((_QWORD *)this + 2);
    lParam[0] = 0;
    SendMessageW(v37, 0x44Bu, v36, (LPARAM)lParam);
    if ( (*((_BYTE *)this + 120) & 1) != 0
      && *((_DWORD *)this + 15) == LODWORD(a2->dwItemSpec)
      && !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
      && !lParam[0] )
    {
      CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, (a2->uItemState & 0xC0) != 0, a2->uItemState & 1);
      v4 = 4;
LABEL_97:
      v4 |= 0x80010u;
      return v4;
    }
    v38 = *((_QWORD *)this + 13);
    if ( !v38 )
    {
      if ( (a2->uItemState & 0x49) != 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
        {
          v39 = GetSysColor(29);
          v40 = 29;
        }
        else
        {
          v39 = GetSysColor(13);
          v40 = 13;
        }
        a2[1].rc.top = v39;
        HIDWORD(a2[1].hdc) = GetSysColor(v40);
        a2[1].dwDrawStage = GetSysColor(14);
        v4 = 0x20000;
        v38 = *((_QWORD *)this + 13);
        v41 = 1179648;
        goto LABEL_66;
      }
      v38 = 0LL;
    }
    v41 = 0x100000;
LABEL_66:
    if ( (*((_BYTE *)this + 120) & 8) != 0 )
    {
      if ( !v38 )
        a2->uItemState |= 4u;
      if ( (a2->uItemState & 0x40) != 0 )
        v4 = v41;
      a2[1].dwDrawStage = HIDWORD(a2[1].hdc);
    }
    if ( (v29 & 0x400) != 0 && (a2->uItemState & 0x49) == 0 )
    {
      v42 = *((_QWORD *)this + 5);
      rc = a2->rc;
      v43 = *(_QWORD *)(v42 + 280);
      if ( !*((_QWORD *)this + 13) )
        v5 = *(_DWORD *)(v43 + 92);
      if ( *(_DWORD *)(v43 + 108) )
      {
        v44 = (HWND)*((_QWORD *)this + 2);
        pColor.x = 0;
        qrc = 0;
        v45 = (struct _IMAGELIST *)SendMessageW(v44, 0x431u, 0LL, 0LL);
        if ( v45 )
          ImageList_GetIconSize(v45, (int *)&pColor, &qrc);
        rc.right = pColor.x + 5 + rc.left;
      }
      else
      {
        HIDWORD(a2[1].hdc) = -1;
      }
      SHFillRectClr(a2->hdc, &rc, v5);
    }
    if ( (v29 & 0x2000) != 0 && (a2->uItemState & 0x49) == 0 )
    {
      v46 = (void *)*((_QWORD *)this + 13);
      if ( v46 )
      {
        DrawThemeBackground(v46, a2->hdc, 1, 0, &a2->rc, 0LL);
        v4 |= 0x400000u;
      }
      else
      {
        HIDWORD(a2[1].hdc) = -1;
        v47 = GetSysColor(24);
        SHFillRectClr(a2->hdc, &a2->rc, v47);
        a2[1].dwDrawStage = GetSysColor(23);
      }
    }
    if ( !*((_QWORD *)this + 13) )
      v4 |= 0x50000u;
    goto LABEL_97;
  }
  if ( a2->dwDrawStage == 65538 && (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
           this,
           LODWORD(a2->dwItemSpec));
    v7 = *((_QWORD *)this + 5);
    v8 = &a2->rc;
    v9 = a2->rc;
    qrc = v6;
    v10 = *(_QWORD *)(v7 + 280);
    rc = v9;
    v11 = *(_DWORD *)(v10 + 96);
    if ( *(_DWORD *)(v10 + 108)
      && (p_uItemState = &a2->uItemState, (a2->uItemState & 0x41) != 0)
      && !*((_QWORD *)this + 13) )
    {
      v13 = GetSysColor(13);
      SHOutlineRect(a2->hdc, &a2->rc, v13);
    }
    else
    {
      p_uItemState = &a2->uItemState;
      if ( (a2->uItemState & 0x41) != 0 )
        v11 = GetSysColor(14);
    }
    v14 = *((int *)this + 15);
    v15 = (HWND)*((_QWORD *)this + 2);
    lParam[0] = 0;
    SendMessageW(v15, 0x44Bu, v14, (LPARAM)lParam);
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) || lParam[0])
      && (*((_BYTE *)this + 120) & 1) != 0
      && *((_DWORD *)this + 15) == LODWORD(a2->dwItemSpec) )
    {
      CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, (*(_BYTE *)p_uItemState & 0xC0) != 0, *p_uItemState & 1);
    }
    v16 = qrc;
    if ( (qrc & 0x20) != 0 )
    {
      v17 = a2->hdc;
      rc.right = rc.left + rc.bottom - rc.top;
      CMenuToolbarBase::_DrawMenuGlyph(
        this,
        v17,
        *(HFONT *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL),
        &rc,
        97,
        v11,
        0LL);
      v9 = *v8;
      v16 = qrc;
      rc = *v8;
    }
    if ( (v16 & 8) != 0 )
    {
      pColor.x = v11;
      if ( *((_QWORD *)this + 13) )
      {
        v18 = *p_uItemState;
        v19 = 4;
        if ( (v18 & 4) == 0 )
        {
          if ( (v18 & 0x40) != 0 )
          {
            v19 = (v18 & 8) != 0 ? 6 : 2;
          }
          else
          {
            v19 = 1;
            if ( (v18 & 8) != 0 )
              v19 = 5;
          }
        }
        GetThemeColor(*((HTHEME *)this + 13), 0, v19, 3803, (COLORREF *)&pColor);
      }
      v20 = (HWND)*((_QWORD *)this + 2);
      v61 = v9;
      Rect = 0LL;
      GetClientRect(v20, &Rect);
      v21 = a2->hdc;
      x = pColor.x;
      right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v9, 8));
      v24 = *((_QWORD *)this + 5);
      if ( Rect.right < right )
        right = Rect.right;
      v61.right = right;
      v25 = *(_QWORD *)(v24 + 280);
      v26 = right - *(_DWORD *)(v25 + 12);
      qrc_8.left = *(_DWORD *)(v25 + 12);
      v27 = *(_DWORD *)(v25 + 8);
      v61.left = v26;
      qrc_8.top = v27;
      Layout = GetLayout(v21);
      CMenuToolbarBase::_DrawMenuGlyph(
        this,
        v21,
        *(HFONT *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL),
        &v61,
        (Layout & 1) != 0 ? 51 : 56,
        x,
        (struct tagSIZE *)&qrc_8);
      v16 = qrc;
    }
    if ( !*((_QWORD *)this + 13) )
      CMenuToolbarBase::_PaintButton3D(this, a2->hdc, a2->dwItemSpec, &rc, v16);
  }
  return v4;
}
