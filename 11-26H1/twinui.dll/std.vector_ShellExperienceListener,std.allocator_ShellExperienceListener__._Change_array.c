/*
 * XREFs of ?_Change_array@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXQEAUShellExperienceListener@@_K1@Z
 * Callers:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z
 */

__int64 __fastcall std::vector<ShellExperienceListener>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ShellExperienceListener *v6; // rcx
  __int64 result; // rax

  v6 = *(ShellExperienceListener **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<ShellExperienceListener>>(v6, *(ShellExperienceListener **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
