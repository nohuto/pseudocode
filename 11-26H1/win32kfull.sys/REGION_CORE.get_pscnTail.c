/*
 * XREFs of ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ?bFindFirstScan@XCLIPOBJ@@IEAAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 * Callees:
 *     ??$IsBaseRustExportsEnabled@$00@@YA_NXZ
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall REGION_CORE::get_pscnTail(REGION_CORE *this)
{
  const struct BaseRustGlobals *BaseRustGlobals; // rax

  if ( !IsBaseRustExportsEnabled<1>() )
  {
    return (struct SCAN *)(*(_QWORD *)this + *((_QWORD *)this + 2));
  }
  BaseRustGlobals = GetBaseRustGlobals();
  return (struct SCAN *)(*(__int64 (__fastcall **)(REGION_CORE *))(*(_QWORD *)BaseRustGlobals + 224LL))(this);
}
