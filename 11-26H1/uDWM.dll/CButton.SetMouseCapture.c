/*
 * XREFs of ?SetMouseCapture@CButton@@QEAAX_N@Z
 * Callers:
 *     ?UpdateCapturedButton@CTopLevelWindow@@AEAAXI@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CButton::SetMouseCapture(CButton *this, char a2)
{
  int *v2; // rax
  CVisual *v3; // r9
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( ((*((_BYTE *)this + 184) & 8) != 0) != a2 )
  {
    *((_BYTE *)this + 184) = (8 * a2) | *((_BYTE *)this + 184) & 0xF7;
    v2 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags(v3, *v2);
  }
}
