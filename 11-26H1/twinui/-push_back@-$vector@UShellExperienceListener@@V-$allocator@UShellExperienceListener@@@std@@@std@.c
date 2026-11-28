/*
 * XREFs of ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z @ 0x18009B7F0
 * Callers:
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18009B7A8 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 * Callees:
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18008D664 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::push_back(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return std::vector<ShellExperienceListener>::_Emplace_reallocate<ShellExperienceListener>(
             a1,
             *(_QWORD *)(a1 + 8),
             a2);
  result = ShellExperienceListener::ShellExperienceListener(*(_QWORD *)(a1 + 8), a2);
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
