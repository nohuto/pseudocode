/*
 * XREFs of ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ?bFindFirstScan@XCLIPOBJ@@IEAAHXZ
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 *     ?vStrWrite01@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     EngAlphaBlend
 * Callees:
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall REGION_CORE::get_pScan(REGION_CORE *this)
{
  const struct BaseRustGlobals *BaseRustGlobals; // rax

  if ( !GetBaseRustGlobals() )
  {
    return *(struct SCAN **)this;
  }
  BaseRustGlobals = GetBaseRustGlobals();
  return (struct SCAN *)(*(__int64 (__fastcall **)(REGION_CORE *))(*(_QWORD *)BaseRustGlobals + 208LL))(this);
}
