/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CSinglePropertyFilter__::_1_::catch$0 @ 0x1800E939A
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008857C (--_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CSinglePropertyFilter__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **v2; // rcx

  v2 = *(void ***)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CSinglePropertyFilter::`scalar deleting destructor'(v2);
  throw;
}
