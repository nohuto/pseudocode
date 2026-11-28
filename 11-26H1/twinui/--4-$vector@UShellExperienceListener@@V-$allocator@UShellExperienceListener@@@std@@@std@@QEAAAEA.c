/*
 * XREFs of ??4?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180115B34
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800AB100 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x180105A08 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@AEA.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::operator=(__int64 a1, _QWORD *a2)
{
  if ( (_QWORD *)a1 != a2 )
  {
    std::vector<ShellExperienceListener>::_Tidy((ShellExperienceListener **)a1);
    *(_QWORD *)a1 = *a2;
    *(_QWORD *)(a1 + 8) = a2[1];
    *(_QWORD *)(a1 + 16) = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
