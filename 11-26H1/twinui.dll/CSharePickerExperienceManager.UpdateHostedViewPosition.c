/*
 * XREFs of ?UpdateHostedViewPosition@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnChromeOffsetsChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnPositionChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSharePickerExperienceManager::UpdateHostedViewPosition(CSharePickerExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 51) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 106) != 2 )
  {
    return 0LL;
  }
  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 96LL))(*((_QWORD *)this + 83));
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1470LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
