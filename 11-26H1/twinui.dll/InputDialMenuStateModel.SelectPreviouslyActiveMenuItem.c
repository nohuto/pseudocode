/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z
 * Callees:
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ
 */

__int64 __fastcall InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(
        InputDialMenuStateModel *this,
        HWND a2,
        bool *a3)
{
  int active; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    512,
    "SelectPreviouslyActiveMenuItem: View window hwnd=0x%08x",
    (_DWORD)a2);
  InputDialMenuStateModel::UpdateActiveApp((RTL_SRWLOCK *)this);
  active = AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
             (InputDialMenuStateModel *)((char *)this + 24),
             a2,
             *((HWND *)this + 43),
             a3);
  if ( active < 0 )
  {
    v7 = 514LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    return (unsigned int)active;
  }
  if ( *a3 )
  {
    active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
    if ( active < 0 )
    {
      v7 = 517LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
