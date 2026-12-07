/*
 * XREFs of ?InitializeClonedPrimitive@CThemePartPrimitive@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?ClonePrimitive@CThemePartPrimitive@@UEAAJPEAPEAVCPrimitive@@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeClonedPrimitive@CNineGridImagePrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CThemePartPrimitive::InitializeClonedPrimitive(__int64 a1, struct tagPOINT *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CNineGridImagePrimitive::InitializeClonedPrimitive(a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    a2[9].x = *(_DWORD *)(a1 + 72);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      505LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
