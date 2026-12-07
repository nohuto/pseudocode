/*
 * XREFs of ??1_Reallocation_guard2@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 */

void __fastcall std::vector<ShellItemData>::_Reallocation_guard2::~_Reallocation_guard2(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(*(ShellItemData **)(a1 + 24), *(ShellItemData **)(a1 + 32));
    std::_Deallocate<16>(*(_QWORD **)(a1 + 8), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a1 + 16)));
  }
}
