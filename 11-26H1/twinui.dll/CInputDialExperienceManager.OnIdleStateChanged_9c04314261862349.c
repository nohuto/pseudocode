/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateChanged(CInputDialExperienceManager *this)
{
  InputDialMenuStateModel *v2; // rax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    124,
    "OnIdleStateChanged");
  CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)((char *)this + 64));
  v2 = (InputDialMenuStateModel *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)this + 352);
  v3 = InputDialMenuStateModel::AbortMenuShowActivity(v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  return 0LL;
}
