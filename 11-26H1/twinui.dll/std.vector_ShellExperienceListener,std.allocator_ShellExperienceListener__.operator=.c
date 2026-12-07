/*
 * XREFs of ??4?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ
 * Callees:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ
 */

_QWORD *__fastcall std::vector<ShellExperienceListener>::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    std::vector<ShellExperienceListener>::_Tidy((__int64)a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
