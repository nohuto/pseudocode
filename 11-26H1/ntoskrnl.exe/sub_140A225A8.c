/*
 * XREFs of sub_140A225A8
 * Callers:
 *     sub_140881344
 *     sub_140A21CB4
 *     sub_140A220D0
 *     sub_140A22400
 *     sub_140A22938
 * Callees:
 *     IoFreeMdl
 *     MmUnlockPages
 */

void __fastcall sub_140A225A8(PMDL Mdl)
{
  if ( Mdl )
  {
    MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
}
