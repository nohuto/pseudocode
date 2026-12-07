/*
 * XREFs of ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::ShowFlyout(
        __int64 a1,
        const struct Windows::Foundation::Rect *a2)
{
  HWND v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (HWND)(IsCredentialReset() != 0 ? 18 : 4);
  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 132LL) = (_DWORD)v4;
  v5 = CBaseTrayFlyoutExperienceManager::ShowFlyout(*(CBaseTrayFlyoutExperienceManager **)(a1 + 48), a2, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    78LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
