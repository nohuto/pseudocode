/*
 * XREFs of ?ValidateVisual@CPrimitiveGroupVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?Rebuild@CPrimitiveGroupVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CPrimitiveGroupVisual::ValidateVisual(CPrimitiveGroupVisual *this)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = CVisual::ValidateVisual(this);
  if ( v2 < 0 )
  {
    v6 = 12LL;
  }
  else
  {
    if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v8) & *((_DWORD *)this + 8)) == 0
      && *((_QWORD *)this + 29) )
    {
      return 0LL;
    }
    v2 = CPrimitiveGroupVisual::Rebuild(this, v3, v4);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v8);
      return 0LL;
    }
    v6 = 16LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
