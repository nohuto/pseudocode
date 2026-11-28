/*
 * XREFs of ??$_Uninitialized_move@PEAUShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@YAPEAUShellExperienceView@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011537C
 * Callers:
 *     ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z @ 0x18011510C (--$_Emplace_reallocate@UShellExperienceView@@@-$vector@UShellExperienceView@@V-$allocator@UShell.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180051148 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x180114E14 (--$_Destroy_range@V-$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEA.c)
 */

HSTRING *__fastcall std::_Uninitialized_move<ShellExperienceView *>(__int64 a1, __int64 a2, HSTRING *a3)
{
  HSTRING *v3; // rbx
  __int64 v5; // rdi
  char *v6; // rsi

  v3 = a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    v6 = (char *)a3 - a1;
    do
    {
      *v3 = 0LL;
      *(_QWORD *)&v6[v5 + 8] = 0LL;
      v6[v5 + 16] = 0;
      ShellExperienceView::operator=((__int64)v3, v5);
      v3 += 3;
      v5 += 24LL;
    }
    while ( v5 != a2 );
  }
  std::_Destroy_range<std::allocator<ShellExperienceView>>(v3, (ShellExperienceView *)v3);
  return v3;
}
