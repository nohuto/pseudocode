/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1CShellExperienceDispatcher@@UEAA@XZ
 *     ??4?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 */

void __fastcall std::vector<ShellExperienceView>::_Tidy(__int64 a1)
{
  HSTRING *v2; // rcx

  v2 = *(HSTRING **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellExperienceView>>(v2, *(ShellExperienceView **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
