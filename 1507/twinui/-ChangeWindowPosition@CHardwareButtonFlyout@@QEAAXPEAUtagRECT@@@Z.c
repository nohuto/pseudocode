/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180504344
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180507040 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  DirectUI::Element *v3; // rcx
  const struct tagSIZE *Extent; // rdi
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  HWND v9; // rcx
  int v10; // r9d
  struct DirectUI::Value *v11; // [rsp+50h] [rbp+8h] BYREF

  *(struct tagRECT *)((char *)this + 348) = *a2;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    v11 = 0LL;
    Extent = DirectUI::Element::GetExtent(v3, &v11);
    ScaleRelativePixelsForDevice(0LL);
    *((_DWORD *)this + 85) = v5;
    ScaleRelativePixelsForDevice(0LL);
    v7 = *((_DWORD *)this + 93) == 0;
    *((_DWORD *)this + 86) = v6;
    if ( v7 )
      v8 = *((_DWORD *)this + 87) + *((_DWORD *)this + 85);
    else
      v8 = *((_DWORD *)this + 89) - *((_DWORD *)this + 85) - Extent->cx;
    v9 = (HWND)*((_QWORD *)this + 7);
    v10 = v6 + *((_DWORD *)this + 88);
    *((_DWORD *)this + 86) = v10;
    *((_DWORD *)this + 85) = v8;
    SetWindowPos(v9, 0LL, v8, v10, 0, 0, 0x15u);
    CValuePtr::Release(&v11);
  }
}
