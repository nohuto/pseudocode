/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ @ 0x1801058D8
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800AB100 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x1801159BC (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 *     ??4?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180115B88 (--4-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAAAEAV01@$$QE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x180114E14 (--$_Destroy_range@V-$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEA.c)
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Tidy(ShellExperienceView **a1)
{
  ShellExperienceView *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellExperienceView>>(v2);
    result = std::_Deallocate<16>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
