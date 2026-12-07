/*
 * XREFs of _dynamic_initializer_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Uninitialized_copy@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=3
int dynamic_initializer_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__()
{
  unsigned __int64 v0; // rax
  const void *v1; // rcx
  unsigned __int64 v2; // rax
  const void *v3; // rcx
  _OWORD v5[2]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v6[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 *v7; // [rsp+70h] [rbp-18h] BYREF

  memset(v5, 0, sizeof(v5));
  v0 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Internal.Shell.ShellLauncher.ShellLauncherExperience");
  std::wstring::_Construct<1,unsigned short const *>((char **)v5, v1, v0);
  memset(v6, 0, sizeof(v6));
  v2 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Internal.AssignedAccess.AssignedAccessShellExperience");
  std::wstring::_Construct<1,unsigned short const *>((char **)v6, v3, v2);
  Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds = 0LL;
  qword_18092E448 = 0LL;
  std::vector<std::wstring>::_Buy_nonzero(
    &Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds,
    2uLL);
  *((_QWORD *)&Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds + 1) = std::_Uninitialized_copy<std::wstring const *,std::wstring const *,std::allocator<std::wstring>>((__int64 **)v5, &v7, (_QWORD *)Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds, (__int64)&Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds, (__int64)&Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds);
  `eh vector destructor iterator'(
    (char *)v5,
    32LL,
    2LL,
    (void (__fastcall *)(char *))wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>);
  return atexit(dynamic_atexit_destructor_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__);
}
