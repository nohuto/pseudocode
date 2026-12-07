/*
 * XREFs of ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAX$$QEAUShellExperienceView@@@Z
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator()
 * Callees:
 *     ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z
 */

__int64 __fastcall std::vector<ShellExperienceView>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = a1[1];
  if ( v2 == a1[2] )
  {
    return std::vector<ShellExperienceView>::_Emplace_reallocate<ShellExperienceView>(a1, a1[1], a2);
  }
  *(_QWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_BYTE *)(v2 + 16) = 0;
  result = ShellExperienceView::operator=(v2, a2);
  a1[1] += 24LL;
  return result;
}
