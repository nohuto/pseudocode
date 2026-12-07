/*
 * XREFs of ?NotifyNotesThumbnailChange@CPenWorkspaceExperienceManager@@EEAAJIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::NotifyNotesThumbnailChange(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        unsigned __int8 *a3)
{
  CSingleViewShellExperience *v3; // rbx
  HSTRING_HEADER *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HSTRING_HEADER v8; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (CPenWorkspaceExperienceManager *)((char *)this + 80);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, (const WCHAR **)off_18040AF30);
  v5 = CSingleViewShellExperience::Reactivate(v3, (HSTRING)v4[1].Reserved.Reserved1, 0LL, 0LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    855LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
