/*
 * XREFs of ?erase@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@@Z @ 0x180086960
 * Callers:
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18008692C (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18004B2F8 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x180086864 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

_QWORD *__fastcall std::vector<ShellExperienceListener>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  for ( i = a3 + 40; i != v3; i += 40LL )
    ShellExperienceListener::operator=(i - 40, i);
  ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)(*(_QWORD *)(a1 + 8) - 40LL));
  *(_QWORD *)(a1 + 8) -= 40LL;
  result = a2;
  *a2 = a3;
  return result;
}
