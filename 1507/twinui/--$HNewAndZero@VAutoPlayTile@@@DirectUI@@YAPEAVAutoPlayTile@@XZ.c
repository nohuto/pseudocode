/*
 * XREFs of ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1801ECAD8
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801ED638 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1801ED72C (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AutoPlayTile@@QEAA@XZ @ 0x1801ECB5C (--0AutoPlayTile@@QEAA@XZ.c)
 */

AutoPlayTile *DirectUI::HNewAndZero<AutoPlayTile>()
{
  AutoPlayTile *v0; // rax
  AutoPlayTile *v1; // rbx

  v0 = (AutoPlayTile *)DirectUI::AccHAllocAndZero((DirectUI *)0x1B0);
  v1 = v0;
  if ( v0 )
    AutoPlayTile::AutoPlayTile(v0);
  return v1;
}
