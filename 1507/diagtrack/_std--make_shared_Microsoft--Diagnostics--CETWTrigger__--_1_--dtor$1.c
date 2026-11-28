/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CETWTrigger__::_1_::dtor$1 @ 0x1800E9A43
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::CETWTrigger__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(*(_QWORD **)(a2 + 96));
  }
}
