/*
 * XREFs of ?SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 */

__int64 __fastcall CInputDialExperienceManager::SetSelectedMenuItem(
        InputDialMenuStateModel **this,
        HWND a2,
        int a3,
        unsigned int a4)
{
  int active; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  active = InputDialMenuStateModel::SetActiveItemForCustomMenuSection(this[49], a2, a3, a4);
  v5 = active;
  if ( active >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    585LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)active);
  return v5;
}
