/*
 * XREFs of ?GetDpiAdjustedFloatCornerRadius@CTopLevelWindow@@QEAAMXZ
 * Callers:
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 * Callees:
 *     ?GetRadiusFromCornerStyle@CTopLevelWindow@@AEAAMXZ
 */

float __fastcall CTopLevelWindow::GetDpiAdjustedFloatCornerRadius(CTopLevelWindow *this, __int64 a2, __int64 a3)
{
  float v3; // xmm6_4

  v3 = (float)*(int *)(*((_QWORD *)this + 87) + 348LL);
  return (float)(CTopLevelWindow::GetRadiusFromCornerStyle(this, a2, a3) * v3) / 96.0;
}
