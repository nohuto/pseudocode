/*
 * XREFs of ?GetRadiusFromCornerStyle@CTopLevelWindow@@AEAAMXZ
 * Callers:
 *     ?GetDpiAdjustedFloatCornerRadius@CTopLevelWindow@@QEAAMXZ
 *     ?GetFloatCornerRadiusForCurrentStyle@CTopLevelWindow@@QEAAMXZ
 * Callees:
 *     ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 */

float __fastcall CTopLevelWindow::GetRadiusFromCornerStyle(CTopLevelWindow *this, __int64 a2, __int64 a3)
{
  float v3; // xmm6_4
  int v4; // eax
  int v5; // eax

  v3 = 0.0;
  v4 = CTopLevelWindow::GetEffectiveCornerStyle((__int64)this, a2, a3) - 2;
  if ( !v4 )
  {
    return FLOAT_8_0;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return FLOAT_4_0;
  }
  if ( v5 == 1 )
  {
    return FLOAT_8_0;
  }
  return v3;
}
