/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXQEAUShellExperienceListener@@_K1@Z
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ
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
