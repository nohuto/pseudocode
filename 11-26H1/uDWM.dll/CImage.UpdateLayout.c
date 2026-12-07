/*
 * XREFs of ?UpdateLayout@CImage@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CButtonVisual@@UEAAJ_N@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@02$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 *     ?UpdateRectangle@CImage@@AEAAXXZ
 */

__int64 __fastcall CImage::UpdateLayout(CImage *this, char a2)
{
  int updated; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  updated = CContainerVisual::UpdateLayout(this, a2);
  v4 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
      (const char *)(unsigned int)updated);
    return v4;
  }
  else
  {
    if ( (*((_DWORD *)this + 8) & *___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__02_00__YA_AVDirtyFlags__XZ(&v7)) != 0 )
    {
      if ( *((_QWORD *)this + 29) )
      {
        CImage::UpdateRectangle(this);
      }
    }
    return 0LL;
  }
}
