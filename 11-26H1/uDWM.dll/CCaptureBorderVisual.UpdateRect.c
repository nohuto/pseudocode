/*
 * XREFs of ?UpdateRect@CCaptureBorderVisual@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureBorderVisual::UpdateRect(CCaptureBorderVisual *this, const struct tagRECT *a2)
{
  struct tagRECT *v3; // rsi
  _DWORD *v5; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct tagRECT *)((char *)this + 184);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 184)) )
  {
    *v3 = *a2;
    v5 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6);
    (*(void (__fastcall **)(CCaptureBorderVisual *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)*v5);
  }
}
