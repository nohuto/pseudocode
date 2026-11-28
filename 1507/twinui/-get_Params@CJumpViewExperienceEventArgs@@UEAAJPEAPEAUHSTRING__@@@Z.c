/*
 * XREFs of ?get_Params@CJumpViewExperienceEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18025B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CJumpViewExperienceEventArgs::get_Params(HSTRING *this, HSTRING *a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString(this[7], a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperienceeventargs.h",
      (const char *)(unsigned int)v2);
  return v3;
}
