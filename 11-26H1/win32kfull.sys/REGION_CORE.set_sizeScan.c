/*
 * XREFs of ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 * Callers:
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 * Callees:
 *     ??$IsBaseRustExportsEnabled@$00@@YA_NXZ
 *     _guard_dispatch_icall
 */

void __fastcall REGION_CORE::set_sizeScan(REGION_CORE *this, unsigned int a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v4; // rcx
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  __int64 v6; // rbx

  v2 = a2;
  if ( IsBaseRustExportsEnabled<1>() )
  {
    BaseRustGlobals = GetBaseRustGlobals();
    v6 = *(_QWORD *)BaseRustGlobals;
    (*(void (__fastcall **)(REGION_CORE *, _QWORD))(*(_QWORD *)BaseRustGlobals + 192LL))(this, (unsigned int)v2);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v6, (__int64)this);
  }
  else
  {
    v4 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 2) = v2;
    if ( v4 < v2 )
    {
      *((_QWORD *)this + 2) = v4;
      RgnCaptureLiveMemoryDumpOnInvalidSizedScan();
    }
  }
}
