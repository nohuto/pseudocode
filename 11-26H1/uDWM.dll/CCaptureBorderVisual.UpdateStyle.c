/*
 * XREFs of ?UpdateStyle@CCaptureBorderVisual@@QEAAXXZ
 * Callers:
 *     ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureBorderVisual::UpdateStyle(CCaptureBorderVisual *this)
{
  _DWORD *v1; // rax
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v3);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, (unsigned int)*v1);
}
