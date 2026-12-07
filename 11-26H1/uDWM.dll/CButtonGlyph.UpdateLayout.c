/*
 * XREFs of ?UpdateLayout@CButtonGlyph@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@02$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAlignment@CButtonGlyph@@AEAAJXZ
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 */

__int64 __fastcall CButtonGlyph::UpdateLayout(CButtonGlyph *this, char a2)
{
  int updated; // eax
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  updated = CContainerVisual::UpdateLayout(this, a2);
  v4 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      486LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)updated);
    return v4;
  }
  else if ( (*((_DWORD *)this + 8) & *___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__02_00__YA_AVDirtyFlags__XZ(&v9)) != 0
         && (v6 = CButtonGlyph::UpdateAlignment(this), v7 = v6, v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      490LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    return 0LL;
  }
}
