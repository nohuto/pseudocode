/*
 * XREFs of ?SetDpiScale@CCaptureBorderVisual@@QEAAXM@Z
 * Callers:
 *     ?SetDpiScale@CProjectionBorderVisualShim@@QEAAXM@Z
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureBorderVisual::SetDpiScale(CCaptureBorderVisual *this, float a2)
{
  _DWORD *v2; // rax
  __int64 v3; // r9
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((float *)this + 70) != a2 )
  {
    *((float *)this + 70) = a2;
    v2 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v4);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, (unsigned int)*v2);
  }
}
