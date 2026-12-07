/*
 * XREFs of ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CAccent@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 */

__int64 __fastcall CAccent::InitializeVisualTreeClone(CAccent *this, struct CAccent *a2)
{
  int updated; // eax
  unsigned int v5; // esi
  int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  struct _MARGINS v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  updated = CAccent::UpdateAccentPolicy(
              a2,
              (const struct tagRECT *)this + 30,
              (__m128i *)((char *)this + 184),
              *((struct CBaseGeometryProxy **)this + 35));
  v5 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      432LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)updated);
    return v5;
  }
  if ( (*((_BYTE *)this + 188) & 0xE0) == 0 )
  {
    return 0LL;
  }
  v11 = 0LL;
  CVisual::SetInsetFromParent(a2, &v11);
  *((_DWORD *)a2 + 47) = *((_DWORD *)this + 47);
  v7 = CAccent::_EnsureBorderShadowAtlas(a2);
  if ( v7 < 0 )
  {
    v8 = 439LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = CAccent::_UpdateBorderShadowParts((CPrimitiveGroupVisual **)a2);
  if ( v7 < 0 )
  {
    v8 = 440LL;
    goto LABEL_6;
  }
  v9 = CAccent::_UpdateBorderShadowForAccent(a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    441LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
