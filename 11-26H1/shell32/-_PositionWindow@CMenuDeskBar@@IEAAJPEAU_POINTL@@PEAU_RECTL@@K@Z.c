/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180560870
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18055F1C0 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055F500 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x18055F014 (-AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        const RECT *a3,
        unsigned int a4)
{
  HWND v6; // rcx
  int v7; // r13d
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  LONG WindowLongW; // edi
  LONG v15; // eax
  int v16; // edi
  LONG right; // r9d
  LONG left; // r10d
  int v19; // r8d
  int v20; // eax
  int v21; // eax
  LONG v22; // edx
  LONG v23; // ecx
  int v24; // r8d
  int v25; // r8d
  int v26; // r8d
  int v27; // r8d
  LONG bottom; // eax
  __int64 v29; // rax
  int v30; // eax
  int v31; // r13d
  int v32; // edi
  int ServiceExec; // eax
  int v34; // r8d
  UINT v35; // r8d
  char v36; // cl
  int v37; // eax
  int v39; // [rsp+40h] [rbp-39h]
  int v40; // [rsp+44h] [rbp-35h]
  tagRECT v41; // [rsp+50h] [rbp-29h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-9h] BYREF
  __int64 v44; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v45; // [rsp+88h] [rbp+Fh] BYREF

  v44 = 0LL;
  v6 = (HWND)*((_QWORD *)this + 6);
  v7 = a4 & 1;
  v41 = 0LL;
  rcDst = 0LL;
  v45 = 0LL;
  v39 = GetWindowLongW(v6, -20) & 0x400000;
  v10 = GetSystemMetrics(40) == 0;
  v11 = 0x4000000;
  v40 = !v10;
  if ( (a4 & 0x4000000) != 0 || (v11 = 0x2000000, (a4 & 0x2000000) != 0) )
    *((_DWORD *)this + 51) = v11;
  if ( (a4 & 0xE0000000) != 0 )
  {
    v12 = (a4 >> 29) - 1;
    if ( (unsigned int)v12 < 4 )
      *((_DWORD *)this + 50) = dword_180683FD0[v12];
  }
  if ( v7 )
    SetForegroundWindow(*((HWND *)this + 6));
  v13 = *((_QWORD *)this + 9);
  *((struct _POINTL *)this + 21) = *a2;
  Rect = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v13 + 64LL))(v13, 0LL, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -16);
  v15 = GetWindowLongW(*((HWND *)this + 6), -20);
  v10 = *((_DWORD *)this + 64) == 0;
  v41 = Rect;
  if ( v10 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v15);
  LODWORD(v44) = (Rect.right + v41.left - v41.right - Rect.left) / 2;
  HIDWORD(v44) = (Rect.bottom + v41.top - v41.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    right = Rect.right;
    left = Rect.left;
    v16 = v39;
LABEL_37:
    bottom = *((_DWORD *)this + 43);
    v23 = *((_DWORD *)this + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  v16 = v39;
  right = Rect.right;
  left = Rect.left;
  if ( v39 == v40 || (a4 & 0x4000000) != 0 || (*((_DWORD *)this + 50) & 0xFFFFFFFD) == 0 )
  {
    v23 = rcDst.right;
    v22 = rcDst.left;
  }
  else
  {
    v19 = rcDst.right - rcDst.left;
    v20 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v24 = v19 - v20;
      v22 = v24 + rcDst.left;
      v23 = v24 + rcDst.right;
    }
    else
    {
      v21 = v20 - v19;
      v22 = rcDst.left - v21;
      v23 = rcDst.right - v21;
    }
    rcDst.right = v23;
    rcDst.left = v22;
    a2->x = v22;
  }
  v25 = *((_DWORD *)this + 50);
  if ( !v25 )
  {
    v23 = v22 - right;
    goto LABEL_35;
  }
  v26 = v25 - 1;
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
        {
          v23 -= right;
          v41.left = v23;
        }
        else
        {
          v23 = v22;
          v41.left = v22;
        }
        bottom = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    bottom = rcDst.top;
LABEL_38:
    v41.left = v23;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
  {
    v23 -= right;
    v41.left = v23;
  }
  else
  {
    v23 = v22;
    v41.left = v22;
  }
  bottom = rcDst.top - Rect.bottom;
LABEL_39:
  v41.top = bottom;
  v41.bottom = Rect.bottom + bottom - Rect.top;
  v29 = *(_QWORD *)this;
  v41.right = right + v23 - left;
  (*(void (__fastcall **)(CMenuDeskBar *, tagRECT *, tagRECT *, struct tagRECT *, __int64 *, _DWORD))(v29 + 128))(
    this,
    &v41,
    &rcDst,
    &v45,
    &v44,
    *((_DWORD *)this + 50));
  v30 = *((_DWORD *)this + 50);
  v31 = 16 * (v7 ^ 1);
  if ( v16 == v40 )
  {
    v32 = *((_DWORD *)this + 50);
  }
  else if ( v30 )
  {
    v32 = 0;
    if ( v30 != 2 )
      v32 = *((_DWORD *)this + 50);
  }
  else
  {
    v32 = 2;
  }
  if ( !*((_DWORD *)this + 54) && (*((_BYTE *)this + 252) & 2) != 0 )
    ++v45.right;
  if ( (a4 & 0x40) != 0
    || (ServiceExec = IUnknown_QueryServiceExec(
                        *((_QWORD *)this + 8),
                        &SID_SMenuBandChild,
                        &CLSID_MenuBand,
                        19LL,
                        0,
                        0LL,
                        0LL),
        v34 = 516,
        ServiceExec) )
  {
    v34 = 512;
  }
  v35 = v31 | v34;
  v36 = 4;
  if ( v45.bottom - v45.top <= 600 )
    v36 = a4;
  AnimateSetMenuPos(*((HWND *)this + 6), &v45, v35, v32, v36 & 4);
  v37 = *((_DWORD *)this + 63);
  if ( a3 )
  {
    *((_DWORD *)this + 63) = v37 | 1;
    CopyRect((LPRECT)((char *)this + 236), a3);
  }
  else
  {
    *((_DWORD *)this + 63) = v37 & 0xFFFFFFFE;
  }
  return 0LL;
}
