/*
 * XREFs of ?GetTaskbarSearchButtonRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __noreturn SearchBoxOnTaskbarSearchAppPositioner::GetTaskbarSearchButtonRect()
{
  unsigned int v0; // eax
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = wil::verify_hresult<long>(0x80004001);
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    912LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchboxontaskbarsearchapppositioner.cpp",
    (const char *)v0,
    v1);
}
