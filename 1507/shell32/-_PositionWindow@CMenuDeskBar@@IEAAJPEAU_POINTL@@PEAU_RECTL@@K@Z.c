/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180534CA8
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180533780 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180533B00 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x180533608 (-AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z.c)
 */

__int64 __fastcall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        const RECT *a3,
        unsigned int a4)
{
  int v5; // r14d
  unsigned int v6; // esi
  BOOL v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // r14
  LONG WindowLongW; // ebx
  LONG v14; // eax
  bool v15; // zf
  LONG right; // r9d
  LONG left; // r10d
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  LONG v21; // edx
  LONG v22; // ecx
  int v23; // r8d
  int v24; // r8d
  int v25; // r8d
  int v26; // r8d
  LONG bottom; // eax
  HWND v28; // rax
  UINT v29; // r14d
  int v30; // eax
  int v31; // ebx
  int v33; // [rsp+40h] [rbp-39h]
  int v34; // [rsp+44h] [rbp-35h]
  tagRECT v35; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v38[2]; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v39; // [rsp+88h] [rbp+Fh] BYREF

  v5 = a4 & 1;
  v34 = v5;
  v6 = a4;
  v9 = GetSystemMetrics(40) != 0;
  v33 = v9 ^ GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000;
  v10 = 0x4000000;
  if ( (v6 & 0x4000000) != 0 || (v10 = 0x2000000, (v6 & 0x2000000) != 0) )
    *((_DWORD *)this + 51) = v10;
  if ( (v6 & 0xE0000000) != 0 )
  {
    v11 = (v6 >> 29) - 1;
    if ( (unsigned int)v11 < 4 )
      *((_DWORD *)this + 50) = dword_1806B0118[v11];
  }
  if ( v5 )
    SetForegroundWindow(*((HWND *)this + 6));
  v12 = *((_QWORD *)this + 9);
  *((struct _POINTL *)this + 21) = *a2;
  Rect = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -16);
  v14 = GetWindowLongW(*((HWND *)this + 6), -20);
  v15 = *((_DWORD *)this + 64) == 0;
  v35 = Rect;
  if ( v15 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v14);
  v38[0] = (Rect.right + v35.left - v35.right - Rect.left) / 2;
  v38[1] = (Rect.bottom + v35.top - v35.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    right = Rect.right;
    left = Rect.left;
LABEL_37:
    bottom = *((_DWORD *)this + 43);
    v22 = *((_DWORD *)this + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  right = Rect.right;
  left = Rect.left;
  if ( v33 && (v6 & 0x4000000) == 0 && (*((_DWORD *)this + 50) & 0xFFFFFFFD) != 0 )
  {
    v18 = rcDst.right - rcDst.left;
    v19 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v23 = v18 - v19;
      v21 = v23 + rcDst.left;
      v22 = v23 + rcDst.right;
    }
    else
    {
      v20 = v19 - v18;
      v21 = rcDst.left - v20;
      v22 = rcDst.right - v20;
    }
    rcDst.right = v22;
    rcDst.left = v21;
    a2->x = v21;
  }
  else
  {
    v22 = rcDst.right;
    v21 = rcDst.left;
  }
  v24 = *((_DWORD *)this + 50);
  if ( !v24 )
  {
    v22 = v21 - right;
    goto LABEL_35;
  }
  v25 = v24 - 1;
  if ( v25 )
  {
    v26 = v25 - 1;
    if ( v26 )
    {
      if ( v26 == 1 )
      {
        if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
        {
          v22 -= right;
          v35.left = v22;
        }
        else
        {
          v22 = v21;
          v35.left = v21;
        }
        bottom = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    bottom = rcDst.top;
LABEL_38:
    v35.left = v22;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
  {
    v22 -= right;
    v35.left = v22;
  }
  else
  {
    v22 = v21;
    v35.left = v21;
  }
  bottom = rcDst.top - Rect.bottom;
LABEL_39:
  v35.top = bottom;
  v35.bottom = Rect.bottom + bottom - Rect.top;
  v28 = *(HWND *)this;
  v35.right = right + v22 - left;
  (*((void (__fastcall **)(CMenuDeskBar *, tagRECT *, tagRECT *, struct tagRECT *, _DWORD *, _DWORD))v28 + 16))(
    this,
    &v35,
    &rcDst,
    &v39,
    v38,
    *((_DWORD *)this + 50));
  v29 = 512;
  if ( !v34 )
    v29 = 528;
  if ( v33 )
  {
    v30 = *((_DWORD *)this + 50);
    if ( v30 )
    {
      v31 = 0;
      if ( v30 != 2 )
        v31 = *((_DWORD *)this + 50);
    }
    else
    {
      v31 = 2;
    }
  }
  else
  {
    v31 = *((_DWORD *)this + 50);
  }
  if ( !*((_DWORD *)this + 54) && (*((_BYTE *)this + 252) & 2) != 0 )
    ++v39.right;
  if ( (v6 & 0x40) == 0
    && !(unsigned int)IUnknown_QueryServiceExec(
                        *((_QWORD *)this + 8),
                        &SID_SMenuBandChild,
                        &CLSID_MenuBand,
                        19LL,
                        0,
                        0LL,
                        0LL) )
  {
    v29 |= 4u;
  }
  if ( v39.bottom - v39.top > 600 )
    LOBYTE(v6) = v6 | 4;
  AnimateSetMenuPos(*((HWND *)this + 6), &v39, v29, v31, v6 & 4);
  if ( a3 )
  {
    *((_DWORD *)this + 63) |= 1u;
    CopyRect((LPRECT)((char *)this + 236), a3);
  }
  else
  {
    *((_DWORD *)this + 63) &= ~1u;
  }
  return 0LL;
}
