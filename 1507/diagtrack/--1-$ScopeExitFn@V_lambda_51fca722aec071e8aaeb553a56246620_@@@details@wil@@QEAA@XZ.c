/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_51fca722aec071e8aaeb553a56246620_@@@details@wil@@QEAA@XZ @ 0x180073714
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$0 @ 0x1800E6EF1 (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180073CE0 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_51fca722aec071e8aaeb553a56246620_>::~ScopeExitFn<_lambda_51fca722aec071e8aaeb553a56246620_>(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(*(_QWORD *)a1 + 64LL));
  }
}
