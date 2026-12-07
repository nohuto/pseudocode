/*
 * XREFs of ?MarkGroupForRebuild@CPrimitive@@IEAAXXZ
 * Callers:
 *     ?InternalSetOpacity@CNineGridImagePrimitive@@IEAAXM@Z
 *     ?SetBitmapSource@CNineGridImagePrimitive@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetColor@CColorPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     ?SetHiddenMargins@CNineGridImagePrimitive@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 *     ?SetInsetFromParent@CPrimitive@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetOffset@CPrimitive@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CPrimitive@@QEAAXAEBUtagSIZE@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrimitive::MarkGroupForRebuild(CPrimitive *this)
{
  _DWORD *v1; // rax
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    v1 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v3);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, (unsigned int)*v1);
  }
}
