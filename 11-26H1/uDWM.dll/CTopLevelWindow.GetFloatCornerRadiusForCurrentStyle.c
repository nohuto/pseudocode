/*
 * XREFs of ?GetFloatCornerRadiusForCurrentStyle@CTopLevelWindow@@QEAAMXZ
 * Callers:
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetRadiusFromCornerStyle@CTopLevelWindow@@AEAAMXZ
 */

float __fastcall CTopLevelWindow::GetFloatCornerRadiusForCurrentStyle(CTopLevelWindow *this, __int64 a2, __int64 a3)
{
  float result; // xmm0_4

  result = 0.0;
  if ( (*((_BYTE *)this + 568) & 0x20) == 0 && (*(_DWORD *)(*((_QWORD *)this + 87) + 124LL) & 0x1000) == 0 )
  {
    return CTopLevelWindow::GetRadiusFromCornerStyle(this, a2, a3);
  }
  return result;
}
