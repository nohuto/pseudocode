/*
 * XREFs of ?get_sizeScan@REGION_CORE@@IEBAKXZ
 * Callers:
 *     ?bAdvanceToTopMostOpaqueLayer@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     NtGdiOffsetClipRgn
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall REGION_CORE::get_sizeScan(REGION_CORE *this)
{
  const struct BaseRustGlobals *BaseRustGlobals; // rax

  if ( !GetBaseRustGlobals() )
  {
    return *((unsigned int *)this + 4);
  }
  BaseRustGlobals = GetBaseRustGlobals();
  return (*(__int64 (__fastcall **)(REGION_CORE *))(*(_QWORD *)BaseRustGlobals + 176LL))(this);
}
