/*
 * XREFs of ?InitializeClonedPrimitive@CNineGridImagePrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?ClonePrimitive@CNineGridImagePrimitive@@UEAAJPEAPEAVCPrimitive@@W4CloneOptions@@@Z
 *     ?InitializeClonedPrimitive@CThemePartPrimitive@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeClonedPrimitive@CPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalSetOpacity@CNineGridImagePrimitive@@IEAAXM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmapSource@CNineGridImagePrimitive@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetHiddenMargins@CNineGridImagePrimitive@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 */

__int64 __fastcall CNineGridImagePrimitive::InitializeClonedPrimitive(__int64 a1, struct tagPOINT *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CPrimitive::InitializeClonedPrimitive(a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    CNineGridImagePrimitive::SetHiddenMargins((CPrimitive *)a2, *(_DWORD *)(a1 + 64));
    CNineGridImagePrimitive::InternalSetOpacity((CNineGridImagePrimitive *)a2, *(float *)(a1 + 68));
    CNineGridImagePrimitive::SetBitmapSource((CNineGridImagePrimitive *)a2, *(struct CBitmapSource **)(a1 + 56));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      175LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
