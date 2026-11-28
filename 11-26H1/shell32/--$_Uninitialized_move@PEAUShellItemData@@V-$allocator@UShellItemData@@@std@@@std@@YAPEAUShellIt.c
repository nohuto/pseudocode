/*
 * XREFs of ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803AF848
 * Callers:
 *     ??$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1801FD698 (--$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@-$vector@US.c)
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x1803AF624 (--$_Emplace_reallocate@UShellItemData@@@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@s.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803AF4F8 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z @ 0x1803AFC04 (--0ShellItemData@@QEAA@$$QEAU0@@Z.c)
 */

ShellItemData *__fastcall std::_Uninitialized_move<ShellItemData *>(__int64 a1, __int64 a2, ShellItemData *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 32LL )
  {
    ShellItemData::ShellItemData(a3, i);
    a3 = (ShellItemData *)((char *)a3 + 32);
  }
  std::_Destroy_range<std::allocator<ShellItemData>>(a3, a3);
  return a3;
}
