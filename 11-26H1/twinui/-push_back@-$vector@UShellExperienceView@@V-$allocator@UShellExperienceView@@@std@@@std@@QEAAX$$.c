/*
 * XREFs of ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAX$$QEAUShellExperienceView@@@Z @ 0x1800A2A58
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x1800A29A4 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180051148 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::vector<ShellExperienceView>::push_back(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return std::vector<ShellExperienceView>::_Emplace_reallocate<ShellExperienceView>(a1, *(_QWORD *)(a1 + 8), a2);
  *(_QWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_BYTE *)(v2 + 16) = 0;
  result = ShellExperienceView::operator=(v2, a2);
  *(_QWORD *)(a1 + 8) += 24LL;
  return result;
}
