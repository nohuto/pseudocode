/*
 * XREFs of ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?MulCreateDeviceBitmap@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@K@Z
 *     ?MulCreateDeviceBitmapEx@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@KKPEAUDHSURF__@@KKPEAPEAX@Z
 *     EngHTBlt
 *     EngQueryPalette
 *     GreAnimatePalette
 *     GreCreateHalftonePalette
 *     GreExtGetObjectW
 *     GreGetPaletteEntries
 *     GreSetPaletteEntries
 *     NtGdiColorCorrectPalette
 *     NtGdiEngDeletePalette
 *     NtGdiResizePalette
 *     NtGdiUnrealizeObject
 * Callees:
 *     <none>
 */

EPALOBJ *__fastcall EPALOBJ::EPALOBJ(EPALOBJ *this, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8

  *(_QWORD *)this = 0LL;
  v4 = Gre::Base::Globals(this);
  LOBYTE(v5) = 8;
  *(_QWORD *)this = HmgShareLock((__int64)v4, a2, v5, 0LL);
  return this;
}
