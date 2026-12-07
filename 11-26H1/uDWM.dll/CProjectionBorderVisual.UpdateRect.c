/*
 * XREFs of ?UpdateRect@CProjectionBorderVisual@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CProjectionBorderVisual::UpdateRect(CProjectionBorderVisual *this, const struct tagRECT *a2)
{
  struct tagRECT *v3; // rsi
  int *v5; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct tagRECT *)((char *)this + 200);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 200)) )
  {
    *v3 = *a2;
    v5 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6);
    CVisual::SetDirtyFlags(this, *v5);
  }
}
