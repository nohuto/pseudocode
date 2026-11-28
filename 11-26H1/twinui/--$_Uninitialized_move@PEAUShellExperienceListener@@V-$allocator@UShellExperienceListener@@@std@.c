/*
 * XREFs of ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180115320
 * Callers:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z @ 0x180114FAC (--$_Emplace_reallocate@UShellExperienceListener@@@-$vector@UShellExperienceListener@@V-$allocato.c)
 * Callees:
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18008D664 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180114DDC (--$_Destroy_range@V-$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListe.c)
 */

ShellExperienceListener *__fastcall std::_Uninitialized_move<ShellExperienceListener *>(
        __int64 a1,
        __int64 a2,
        ShellExperienceListener *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    ShellExperienceListener::ShellExperienceListener((__int64)a3, i);
    a3 = (ShellExperienceListener *)((char *)a3 + 40);
  }
  std::_Destroy_range<std::allocator<ShellExperienceListener>>(a3, a3);
  return a3;
}
