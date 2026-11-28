/*
 * XREFs of _std::make_shared_SystemSettings::WorkplaceHandlers::CAccountEnthusiastData__::_1_::dtor$1 @ 0x1800165EE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800FE980 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_SystemSettings::WorkplaceHandlers::CAccountEnthusiastData__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(void **)(a2 + 64));
  }
}
