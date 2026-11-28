/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180114DDC
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x180105A08 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@AEA.c)
 *     ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180115320 (--$_Uninitialized_move@PEAUShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@.c)
 *     ??1_Reallocation_guard@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x180115A54 (--1_Reallocation_guard@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@.c)
 *     ?_Change_array@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXQEAUShellExperienceListener@@_K1@Z @ 0x180116C3C (-_Change_array@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@.c)
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18004B2F8 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<ShellExperienceListener>>(
        ShellExperienceListener *this,
        ShellExperienceListener *a2)
{
  ShellExperienceListener *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      ShellExperienceListener::~ShellExperienceListener(v3);
      v3 = (ShellExperienceListener *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
