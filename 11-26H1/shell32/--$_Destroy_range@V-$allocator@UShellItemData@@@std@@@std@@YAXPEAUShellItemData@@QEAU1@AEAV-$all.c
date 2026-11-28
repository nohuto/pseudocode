/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803AF4F8
 * Callers:
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803AF848 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ??1?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ @ 0x1803AFE08 (--1-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@QEAA@XZ.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x1803AFE84 (--1CAutoDestItemsList@@QEAA@XZ.c)
 *     ??1_Reallocation_guard2@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ @ 0x1803AFF34 (--1_Reallocation_guard2@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@QEAA@X.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x1803B99C8 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 *     ?v_Clear@CAutoDestItemsList@@MEAAXXZ @ 0x1803BA160 (-v_Clear@CAutoDestItemsList@@MEAAXXZ.c)
 * Callees:
 *     ??1ShellItemData@@QEAA@XZ @ 0x1803AFF0C (--1ShellItemData@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<ShellItemData>>(ShellItemData *this, ShellItemData *a2)
{
  ShellItemData *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      ShellItemData::~ShellItemData(v3);
      v3 = (ShellItemData *)((char *)v3 + 32);
    }
    while ( v3 != a2 );
  }
}
