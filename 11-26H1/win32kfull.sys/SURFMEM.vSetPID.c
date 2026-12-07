/*
 * XREFs of ?vSetPID@SURFMEM@@QEAAXK@Z
 * Callers:
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 *     ?bSpUpdateCursor@@YAHPEAVSPRITE@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SURFMEM::vSetPID(SURFMEM *this, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 5;
  HmgSetOwner(*(_QWORD *)(*(_QWORD *)this + 32LL), 0LL, a3);
}
