/*
 * XREFs of ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z
 * Callers:
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 * Callees:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z
 */

__int64 __fastcall std::vector<ShellExperienceListener>::push_back(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1[1] == a1[2] )
  {
    return std::vector<ShellExperienceListener>::_Emplace_reallocate<ShellExperienceListener>(a1, a1[1], a2);
  }
  result = ShellExperienceListener::ShellExperienceListener(a1[1], a2);
  a1[1] += 40LL;
  return result;
}
