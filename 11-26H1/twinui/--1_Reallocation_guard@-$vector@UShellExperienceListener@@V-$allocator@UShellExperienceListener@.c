/*
 * XREFs of ??1_Reallocation_guard@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x180115A54
 * Callers:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z @ 0x180114FAC (--$_Emplace_reallocate@UShellExperienceListener@@@-$vector@UShellExperienceListener@@V-$allocato.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180114DDC (--$_Destroy_range@V-$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListe.c)
 */

void __fastcall std::vector<ShellExperienceListener>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<ShellExperienceListener>>(
      *(ShellExperienceListener **)(a1 + 24),
      *(ShellExperienceListener **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(40LL * *(_QWORD *)(a1 + 16)));
  }
}
