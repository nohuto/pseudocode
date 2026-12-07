/*
 * XREFs of ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSharePickerExperienceManager::OnApplicationActivatedForLaunch(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(this, (struct IUnknown *)this - 7, (void *)0x401, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1001LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
