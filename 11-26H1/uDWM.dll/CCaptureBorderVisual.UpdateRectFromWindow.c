/*
 * XREFs of ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?GetFloatCornerRadiusForCurrentStyle@CTopLevelWindow@@QEAAMXZ
 *     ?IsMaximizedOrSnapped@CTopLevelWindow@@QEBA_NXZ
 *     ?SetDpiScale@CCaptureBorderVisual@@QEAAXM@Z
 *     ?UpdateCornerRadius@CCaptureBorderVisual@@IEAAXM@Z
 *     ?UpdateIsMaximizedOrSnapped@CCaptureBorderVisual@@IEAAX_N@Z
 *     ?UpdateRect@CCaptureBorderVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CCaptureBorderVisual::UpdateRectFromWindow(CCaptureBorderVisual *this, struct CWindowData *a2)
{
  bool v2; // zf
  int v3; // eax
  char IsMaximizedOrSnapped; // bp
  float FloatCornerRadiusForCurrentStyle; // xmm6_4
  float v8; // xmm7_4
  struct tagRECT *BorderRect; // rax
  CTopLevelWindow *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct tagRECT v13; // [rsp+20h] [rbp-58h] BYREF
  struct tagRECT v14; // [rsp+30h] [rbp-48h] BYREF

  v2 = *((_QWORD *)a2 + 55) == 0LL;
  v3 = *((_DWORD *)a2 + 87);
  IsMaximizedOrSnapped = *((_BYTE *)this + 276);
  FloatCornerRadiusForCurrentStyle = *((float *)this + 68);
  v14 = (struct tagRECT)*((_OWORD *)a2 + 3);
  v8 = (float)v3 / 96.0;
  if ( !v2 )
  {
    BorderRect = CTopLevelWindow::GetBorderRect(*((CTopLevelWindow **)a2 + 55), &v13, 1);
    v10 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    v14 = *BorderRect;
    FloatCornerRadiusForCurrentStyle = CTopLevelWindow::GetFloatCornerRadiusForCurrentStyle(v10, v11, v12);
    IsMaximizedOrSnapped = CTopLevelWindow::IsMaximizedOrSnapped(*((CTopLevelWindow **)a2 + 55));
  }
  if ( v14.right < v14.left || v14.bottom < v14.top )
  {
    v14 = (struct tagRECT)*((_OWORD *)a2 + 3);
  }
  CCaptureBorderVisual::UpdateRect(this, &v14);
  CCaptureBorderVisual::UpdateCornerRadius(this, FloatCornerRadiusForCurrentStyle);
  CCaptureBorderVisual::UpdateIsMaximizedOrSnapped(this, IsMaximizedOrSnapped);
  CCaptureBorderVisual::SetDpiScale(this, v8);
}
