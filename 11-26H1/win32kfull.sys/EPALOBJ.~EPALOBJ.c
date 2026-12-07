/*
 * XREFs of ??1EPALOBJ@@QEAA@XZ
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     EngQueryPalette
 *     GreAnimatePalette
 *     GreCreateHalftonePalette
 *     GreGetPaletteEntries
 *     NtGdiColorCorrectPalette
 *     NtGdiEngDeletePalette
 *     NtGdiResizePalette
 *     NtGdiUnrealizeObject
 * Callees:
 *     <none>
 */

void __fastcall EPALOBJ::~EPALOBJ(EPALOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *(_QWORD *)this )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT((__int64)v2, *(_QWORD *)this);
  }
}
