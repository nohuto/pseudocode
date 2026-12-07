/*
 * XREFs of ?InitializeClonedPrimitive@CColorPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?ClonePrimitive@CColorPrimitive@@UEAAJPEAPEAVCPrimitive@@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeClonedPrimitive@CPrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColor@CColorPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CColorPrimitive::InitializeClonedPrimitive(__int64 a1, struct tagPOINT *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CPrimitive::InitializeClonedPrimitive(a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    CColorPrimitive::SetColor((CColorPrimitive *)a2, (const struct _D3DCOLORVALUE *)(a1 + 56));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
