/*
 * XREFs of ?Uncloak@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::Uncloak(HSTRING *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CSingleViewShellExperience::Uncloak(this + 6);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      89LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanashellexperienceview.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
