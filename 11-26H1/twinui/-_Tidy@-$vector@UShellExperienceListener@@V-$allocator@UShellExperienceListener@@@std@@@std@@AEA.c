/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x180105A08
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800AB100 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x1801159BC (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 *     ??4?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180115B34 (--4-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QEAAAEA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180114DDC (--$_Destroy_range@V-$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListe.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::_Tidy(ShellExperienceListener **a1)
{
  ShellExperienceListener *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellExperienceListener>>(v2);
    result = std::_Deallocate<16>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
