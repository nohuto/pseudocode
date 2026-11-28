/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::CProperty_::_Resetp_Microsoft::Diagnostics::CProperty__::_1_::catch$0 @ 0x1800E0714
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCProperty@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180026FC8 (--_GCProperty@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::CProperty_::_Resetp_Microsoft::Diagnostics::CProperty__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CProperty *v2; // rcx

  v2 = *(Microsoft::Diagnostics::CProperty **)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CProperty::`scalar deleting destructor'(v2, 1);
  throw;
}
