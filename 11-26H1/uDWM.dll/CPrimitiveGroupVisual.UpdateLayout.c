/*
 * XREFs of ?UpdateLayout@CPrimitiveGroupVisual@@UEAAJ_N@Z
 * Callers:
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@02$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLayout@CCanvasVisual@@UEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroupVisual::UpdateLayout(CPrimitiveGroupVisual *this)
{
  int updated; // eax
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  updated = CCanvasVisual::UpdateLayout(this);
  v3 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
      (const char *)(unsigned int)updated);
    return v3;
  }
  else
  {
    if ( (*((_DWORD *)this + 8) & *___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__02_00__YA_AVDirtyFlags__XZ(&v7)) != 0 )
    {
      v4 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v7);
      (*(void (__fastcall **)(CPrimitiveGroupVisual *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)*v4);
    }
    return 0LL;
  }
}
