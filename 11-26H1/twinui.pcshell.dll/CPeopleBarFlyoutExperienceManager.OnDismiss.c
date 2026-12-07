/*
 * XREFs of ?OnDismiss@CPeopleBarFlyoutExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HideFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPeopleBarFlyoutExperienceManager::OnDismiss(CPeopleBarFlyoutExperienceManager *this)
{
  CPeopleBarFlyoutExperienceManager *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CPeopleBarFlyoutExperienceManager *)((char *)this - 16);
  *((_DWORD *)v1 + 182) = 2;
  v2 = CPeopleBarFlyoutExperienceManager::HideFlyout(v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    261LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
